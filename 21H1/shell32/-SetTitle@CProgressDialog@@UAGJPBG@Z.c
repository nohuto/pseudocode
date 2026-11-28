/*
 * XREFs of ?SetTitle@CProgressDialog@@UAGJPBG@Z @ 0x69BC07B0
 * Callers:
 *     ?Begin@CProgressDialog@@UAGJW4_SPACTION@@K@Z @ 0x69BBF320 (-Begin@CProgressDialog@@UAGJW4_SPACTION@@K@Z.c)
 *     ?Initialize@CProgressDialog@@UAGJKPBG0@Z @ 0x69BBFCC0 (-Initialize@CProgressDialog@@UAGJKPBG0@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z @ 0x69BC10DB (-_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z.c)
 */

int __stdcall CProgressDialog::SetTitle(LPWSTR *this, LPCWSTR psz)
{
  int result; // eax

  result = -2147418113;
  if ( !this[30] )
  {
    Str_SetPtrW(this + 41, psz);
    return CProgressDialog::_ChangeDlg((CProgressDialog *)(this - 1), 4u, psz, 0);
  }
  return result;
}
