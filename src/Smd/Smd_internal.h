#ifndef SMD_INTERNAL_H
#define SMD_INTERNAL_H

#include <ddraw.h>

void SmdLog(const char *format, ...);
void SmdLogOpen(void);
int SmdIniBool(const char *value, int def);
void SmdHookPrimary(IDirectDrawSurface7 *surface);
void SmdTriggerWindowFallback(const char *reason);
int SmdPatchVtblSlot(void **slot, void *hook, void **original);
void SmdBatchFlushQuads(void);

void SmdControllerInit(void);
void SmdControllerPoll(void);
int SmdControllerIsConnected(unsigned id);

/* Non-zero while the EX practice fast-forward replays stage frames.  Device I/O
   such as the joystick bridge must not run during it. */
int SmdIsSimulatingStageFrame(void);

void SmdKeyLatInit(void);
void SmdKeyLatNote(long long presentDone);

extern const int g_LogAll;
extern const int g_StripAllowModeX;
extern const int g_RetryCoopLevel;
extern const int g_RetryDisplayMode;
extern const int g_LowLatency;
extern const int g_UseDwmFlush;

#endif
