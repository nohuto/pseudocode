/*
 * XREFs of ?_HandleChangeLine@CProgressDialogUI@@AAEXKPBGH@Z @ 0x69BC2777
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4 (-_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_SetLineHelper@CProgressDialogUI@@AAEJKPBGH@Z @ 0x69BC3077 (-_SetLineHelper@CProgressDialogUI@@AAEJKPBGH@Z.c)
 */

void __thiscall CProgressDialogUI::_HandleChangeLine(HWND *this, unsigned int a2, LPCWSTR lpString, HWND a4)
{
  if ( a2 <= 2 )
  {
    CProgressDialogUI::_SetLineHelper((CProgressDialogUI *)this, a2, lpString, (int)a4);
  }
  else if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    SetWindowTextW(this[44], lpString);
  }
  Str_SetPtrW((LPWSTR *)&this[a2 + 106], lpString);
  this[a2 + 111] = a4;
}
