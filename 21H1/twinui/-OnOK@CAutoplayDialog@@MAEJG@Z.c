/*
 * XREFs of ?OnOK@CAutoplayDialog@@MAEJG@Z @ 0x101D0500
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UAEJXZ @ 0x101CEF70 (-HandleToastActivated@CAutoplayDialog@@UAEJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UAEJ_N@Z @ 0x101CEFE0 (-HandleToastDismissed@CAutoplayDialog@@UAEJ_N@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QAEXXZ @ 0x101CB49D (-HideFlyout@CAutoPlayHandlerChooser@@QAEXXZ.c)
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IAEXXZ @ 0x101CBBC8 (-QuitMessageLoop@CAutoPlayHandlerChooser@@IAEXXZ.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5 (-_InvokeAndClose@CAutoplayDialog@@AAEJG@Z.c)
 */

int __thiscall CAutoplayDialog::OnOK(CAutoplayDialog *this, unsigned __int16 a2)
{
  int v3; // edi
  int v4; // eax

  v3 = 0;
  if ( *((_DWORD *)this + 85) )
  {
    *((_DWORD *)this + 86) = 1;
  }
  else
  {
    v4 = CAutoplayDialog::_InvokeAndClose(this, a2);
    *((_DWORD *)this + 1) = 1;
    v3 = v4;
    CAutoPlayHandlerChooser::HideFlyout(this);
    CAutoPlayHandlerChooser::QuitMessageLoop(this);
  }
  return v3;
}
