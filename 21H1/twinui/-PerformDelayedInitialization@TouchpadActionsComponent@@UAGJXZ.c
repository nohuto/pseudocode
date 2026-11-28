/*
 * XREFs of ?PerformDelayedInitialization@TouchpadActionsComponent@@UAGJXZ @ 0x101241E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DelayInitialize@TouchpadActionsGestureHandler@@UAGJPAUITouchpadActionsManager@@@Z @ 0x10124210 (-DelayInitialize@TouchpadActionsGestureHandler@@UAGJPAUITouchpadActionsManager@@@Z.c)
 */

int __stdcall TouchpadActionsComponent::PerformDelayedInitialization(TouchpadActionsComponent *this)
{
  TouchpadActionsGestureHandler *v1; // ecx
  int (__stdcall *v2)(TouchpadActionsGestureHandler *__hidden, struct ITouchpadActionsManager *); // esi
  struct ITouchpadActionsManager *v4; // [esp-4h] [ebp-8h]

  v1 = (TouchpadActionsGestureHandler *)*((_DWORD *)this + 14);
  v4 = (struct ITouchpadActionsManager *)*((_DWORD *)this + 16);
  v2 = *(int (__stdcall **)(TouchpadActionsGestureHandler *__hidden, struct ITouchpadActionsManager *))(*(_DWORD *)v1 + 12);
  if ( v2 == TouchpadActionsGestureHandler::DelayInitialize )
    TouchpadActionsGestureHandler::DelayInitialize(v1, v4);
  else
    ((void (__thiscall *)(_DWORD, TouchpadActionsGestureHandler *, struct ITouchpadActionsManager *))v2)(
      *(_DWORD *)(*(_DWORD *)v1 + 12),
      v1,
      v4);
  return 0;
}
