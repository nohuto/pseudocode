/*
 * XREFs of ?HandleToastDismissed@CAutoPlayHandlerChooser@@UAEJ_N@Z @ 0x101CB460
 * Callers:
 *     ?HandleToastDismissed@CAutoplayDialog@@UAEJ_N@Z @ 0x101CEFE0 (-HandleToastDismissed@CAutoplayDialog@@UAEJ_N@Z.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

int __thiscall CAutoPlayHandlerChooser::HandleToastDismissed(CAutoPlayHandlerChooser *this, char a2)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 14), *((_DWORD *)WPP_GLOBAL_Control + 15), a2);
  }
  return 0;
}
