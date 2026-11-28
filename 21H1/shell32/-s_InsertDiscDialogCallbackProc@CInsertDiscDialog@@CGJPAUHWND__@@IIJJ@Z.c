/*
 * XREFs of ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69BFF9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDialogCreated@CInsertDiscDialog@@AAEJPAUHWND__@@@Z @ 0x69BFF6EA (-_OnDialogCreated@CInsertDiscDialog@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnDialogDestroyed@CInsertDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69BFF7F4 (-_OnDialogDestroyed@CInsertDiscDialog@@AAEXPAUHWND__@@@Z.c)
 *     ?_ShowHelp@CInsertDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69BFF956 (-_ShowHelp@CInsertDiscDialog@@AAEXPAUHWND__@@@Z.c)
 */

int __thiscall CInsertDiscDialog::s_InsertDiscDialogCallbackProc(
        CInsertDiscDialog *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        CInsertDiscDialog *a6)
{
  int v6; // esi

  v6 = 0;
  switch ( a3 )
  {
    case 0u:
      return CInsertDiscDialog::_OnDialogCreated(a6, a2);
    case 5u:
      CInsertDiscDialog::_OnDialogDestroyed(a6, (HWND)this);
      break;
    case 3u:
      CInsertDiscDialog::_ShowHelp(this, (HWND)this);
      break;
  }
  return v6;
}
