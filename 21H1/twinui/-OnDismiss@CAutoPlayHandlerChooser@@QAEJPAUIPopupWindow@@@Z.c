/*
 * XREFs of ?OnDismiss@CAutoPlayHandlerChooser@@QAEJPAUIPopupWindow@@@Z @ 0x101CB720
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

int __thiscall CAutoPlayHandlerChooser::OnDismiss(CAutoPlayHandlerChooser *this, struct IPopupWindow *a2)
{
  int v3; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15), *((_DWORD *)this + 1));
  }
  if ( !*((_DWORD *)this + 1) )
  {
    v3 = *((_DWORD *)this + 50);
    if ( v3 && *(_DWORD *)(v3 + 268) && *(_DWORD *)(v3 + 272) )
      (*(void (__thiscall **)(_DWORD, struct IPopupWindow *))(*(_DWORD *)a2 + 140))(
        *(_DWORD *)(*(_DWORD *)a2 + 140),
        a2);
    else
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *, _DWORD))(*(_DWORD *)this + 44))(this, 0);
  }
  return 0;
}
