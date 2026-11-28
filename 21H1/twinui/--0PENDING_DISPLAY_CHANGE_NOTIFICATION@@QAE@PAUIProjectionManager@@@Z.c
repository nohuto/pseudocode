/*
 * XREFs of ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@PAUIProjectionManager@@@Z @ 0x102D6CBC
 * Callers:
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AAEXXZ @ 0x102D8A80 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

PENDING_DISPLAY_CHANGE_NOTIFICATION *__thiscall PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
        PENDING_DISPLAY_CHANGE_NOTIFICATION *this,
        struct IProjectionManager *a2)
{
  PENDING_DISPLAY_CHANGE_NOTIFICATION *result; // eax

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IProjectionManager *))(*(_DWORD *)a2 + 4))(
      *(_DWORD *)(*(_DWORD *)a2 + 4),
      a2);
  *((_DWORD *)this + 5) = 0;
  result = this;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 6) = 8;
  return result;
}
