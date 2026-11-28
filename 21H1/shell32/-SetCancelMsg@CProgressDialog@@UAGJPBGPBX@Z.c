/*
 * XREFs of ?SetCancelMsg@CProgressDialog@@UAGJPBGPBX@Z @ 0x69BC0240
 * Callers:
 *     ?Initialize@CProgressDialog@@UAGJKPBG0@Z @ 0x69BBFCC0 (-Initialize@CProgressDialog@@UAGJKPBG0@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 *     ?_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z @ 0x69BC10DB (-_ChangeDlg@CProgressDialog@@AAEJKPBGH@Z.c)
 */

int __stdcall CProgressDialog::SetCancelMsg(LPWSTR *this, LPCWSTR psz, const void *a3)
{
  int result; // eax

  result = -2147418113;
  if ( !this[30] )
  {
    Str_SetPtrW(this + 40, psz);
    return CProgressDialog::_ChangeDlg((CProgressDialog *)(this - 1), 3u, psz, 0);
  }
  return result;
}
