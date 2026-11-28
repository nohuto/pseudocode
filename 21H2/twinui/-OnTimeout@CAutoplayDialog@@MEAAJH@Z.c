/*
 * XREFs of ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x180171DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x18016B340 (-GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801703B0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801760B0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 */

__int64 __fastcall CAutoplayDialog::OnTimeout(CAutoplayDialog *this, int a2)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( a2 == 1 )
  {
    if ( !*((_DWORD *)this + 100) )
    {
      if ( (unsigned int)CAutoPlayHandlerChooser::GetHandlerCount((DirectUI::Element **)this) == *((_DWORD *)this + 112) )
        CAutoplayDialog::HandleCancel(this);
      else
        CAutoplayDialog::_TryShowUI(this);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 7),
          0x13u,
          (__int64)&WPP_e749d865168d34635d0bc124a43c07cf_Traceguids,
          3);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
