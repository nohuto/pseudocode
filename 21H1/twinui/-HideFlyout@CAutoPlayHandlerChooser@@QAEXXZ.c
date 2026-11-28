/*
 * XREFs of ?HideFlyout@CAutoPlayHandlerChooser@@QAEXXZ @ 0x101CB49D
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MAEJG@Z @ 0x101D0500 (-OnOK@CAutoplayDialog@@MAEJG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

void __thiscall CAutoPlayHandlerChooser::HideFlyout(CAutoPlayHandlerChooser *this)
{
  int v2; // ecx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15), *((_DWORD *)this + 41) != 0);
  }
  v2 = *((_DWORD *)this + 41);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 140))(
      *(_DWORD *)(*(_DWORD *)v2 + 140),
      *((_DWORD *)this + 41));
}
