/*
 * XREFs of ?HandleToastActivated@CAutoPlayHandlerChooser@@UAEJXZ @ 0x101CB420
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UAEJXZ @ 0x101CEF70 (-HandleToastActivated@CAutoplayDialog@@UAEJXZ.c)
 * Callees:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AAEXXZ @ 0x101CD993 (-_ShowFlyout@CAutoPlayHandlerChooser@@AAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

int __thiscall CAutoPlayHandlerChooser::HandleToastActivated(CAutoPlayHandlerChooser *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15));
  }
  CAutoPlayHandlerChooser::_ShowFlyout(this);
  return 0;
}
