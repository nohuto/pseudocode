/*
 * XREFs of ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@PAUIEdgeUiDeviceManager@@@Z @ 0x100CE37D
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

PENDING_DISPLAY_CHANGE_NOTIFICATION *__thiscall PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
        PENDING_DISPLAY_CHANGE_NOTIFICATION *this,
        struct IEdgeUiDeviceManager *a2)
{
  PENDING_DISPLAY_CHANGE_NOTIFICATION *result; // eax

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IEdgeUiDeviceManager *))(*(_DWORD *)a2 + 4))(
      *(_DWORD *)(*(_DWORD *)a2 + 4),
      a2);
  *((_DWORD *)this + 2) = 0;
  result = this;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 6) = 4;
  return result;
}
