/*
 * XREFs of ?OnTimeout@CAutoplayDialog@@MAEJH@Z @ 0x101D0550
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MAEHXZ @ 0x101CB300 (-GetHandlerCount@CAutoPlayHandlerChooser@@MAEHXZ.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00 (-HandleCancel@CAutoplayDialog@@MAEJGH@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 */

int __thiscall CAutoplayDialog::OnTimeout(CAutoplayDialog *this, int a2)
{
  int v2; // esi

  v2 = 0;
  if ( a2 != 1 )
    return -2147024809;
  if ( !*((_DWORD *)this + 69) )
  {
    if ( CAutoPlayHandlerChooser::GetHandlerCount(this) == *((_DWORD *)this + 76) )
      CAutoplayDialog::HandleCancel(this, 0, 0);
    else
      CAutoplayDialog::_TryShowUI(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_d(
        19,
        (int)WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 14),
        *((_DWORD *)WPP_GLOBAL_Control + 15),
        3);
    }
  }
  return v2;
}
