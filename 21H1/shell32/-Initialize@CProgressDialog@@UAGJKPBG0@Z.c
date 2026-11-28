/*
 * XREFs of ?Initialize@CProgressDialog@@UAGJKPBG0@Z @ 0x69BBFCC0
 * Callers:
 *     ?StartProgressDialog@CProgressDialog@@UAGJPAUHWND__@@PAUIUnknown@@KPBX@Z @ 0x69BC08D0 (-StartProgressDialog@CProgressDialog@@UAGJPAUHWND__@@PAUIUnknown@@KPBX@Z.c)
 * Callees:
 *     ?SetCancelMsg@CProgressDialog@@UAGJPBGPBX@Z @ 0x69BC0240 (-SetCancelMsg@CProgressDialog@@UAGJPBGPBX@Z.c)
 *     ?SetTitle@CProgressDialog@@UAGJPBG@Z @ 0x69BC07B0 (-SetTitle@CProgressDialog@@UAGJPBG@Z.c)
 */

int __stdcall CProgressDialog::Initialize(CProgressDialog *this, unsigned int a2, LPCWSTR a3, LPCWSTR psz)
{
  int result; // eax

  result = -2147418113;
  if ( !*((_DWORD *)this + 28) && !*((_DWORD *)this + 27) )
  {
    *((_DWORD *)this + 12) = a2;
    if ( a3 )
      CProgressDialog::SetTitle((CProgressDialog *)((char *)this - 12), a3);
    if ( psz )
      CProgressDialog::SetCancelMsg((CProgressDialog *)((char *)this - 12), psz, 0);
    *((_DWORD *)this + 28) = 1;
    return 0;
  }
  return result;
}
