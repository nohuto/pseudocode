/*
 * XREFs of ?HandleCancel@CAutoplayDialog@@MAEJGH@Z @ 0x101CEF00
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UAEJXZ @ 0x101CEF70 (-HandleToastActivated@CAutoplayDialog@@UAEJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UAEJ_N@Z @ 0x101CEFE0 (-HandleToastDismissed@CAutoplayDialog@@UAEJ_N@Z.c)
 *     ?OnCancel@CAutoplayDialog@@MAEJG@Z @ 0x101CFE30 (-OnCancel@CAutoplayDialog@@MAEJG@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MAEJH@Z @ 0x101D0550 (-OnTimeout@CAutoplayDialog@@MAEJH@Z.c)
 *     ?WndProc@CAutoplayDialog@@MAEJIIJ@Z @ 0x101D19F0 (-WndProc@CAutoplayDialog@@MAEJIIJ@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EAEJXZ @ 0x101D3BD0 (-_TryShowUI@CAutoplayDialog@@EAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QAEXXZ @ 0x101CB49D (-HideFlyout@CAutoPlayHandlerChooser@@QAEXXZ.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MAEJG@Z @ 0x101CB6D0 (-OnCancel@CAutoPlayHandlerChooser@@MAEJG@Z.c)
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IAEXXZ @ 0x101CBBC8 (-QuitMessageLoop@CAutoPlayHandlerChooser@@IAEXXZ.c)
 */

BOOL __thiscall CAutoplayDialog::HandleCancel(CAutoplayDialog *this, unsigned __int16 a2, int a3)
{
  void *v5; // [esp-4h] [ebp-Ch]

  *((_DWORD *)this + 1) = 1;
  CAutoPlayHandlerChooser::HideFlyout(this);
  CAutoPlayHandlerChooser::QuitMessageLoop(this);
  v5 = (void *)*((_DWORD *)this + 60);
  *((_DWORD *)this + 69) = 1;
  CoTaskMemFree(v5);
  *((_DWORD *)this + 60) = 0;
  if ( !*((_DWORD *)this + 59) )
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 70) + 20))(
      *(_DWORD *)(**((_DWORD **)this + 70) + 20),
      *((_DWORD *)this + 70));
  return CAutoPlayHandlerChooser::OnCancel(this, a2);
}
