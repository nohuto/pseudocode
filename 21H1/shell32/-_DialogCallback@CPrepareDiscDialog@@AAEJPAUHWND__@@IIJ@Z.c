/*
 * XREFs of ?_DialogCallback@CPrepareDiscDialog@@AAEJPAUHWND__@@IIJ@Z @ 0x69C5AFD9
 * Callers:
 *     ?s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69C5B4A0 (-s_PrepareDiscDialogCallbackProc@CPrepareDiscDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     ?_OnDialogCreated@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69C5B08C (-_OnDialogCreated@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnDialogDestroyed@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69C5B26E (-_OnDialogDestroyed@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69C5B2FA (-_OnNextClicked@CPrepareDiscDialog@@AAEJPAUHWND__@@@Z.c)
 */

int __thiscall CPrepareDiscDialog::_DialogCallback(HWND this, HWND hWnd, unsigned int a3, unsigned int a4, int a5)
{
  int v5; // esi

  v5 = 0;
  if ( a3 )
  {
    if ( a3 == 2 )
    {
      if ( a4 == 1 )
        return CPrepareDiscDialog::_OnNextClicked((CPrepareDiscDialog *)this, hWnd);
    }
    else if ( a3 == 5 )
    {
      CPrepareDiscDialog::_OnDialogDestroyed((CPrepareDiscDialog *)this, this);
    }
  }
  else
  {
    CPrepareDiscDialog::_OnDialogCreated((CPrepareDiscDialog *)this, hWnd);
  }
  return v5;
}
