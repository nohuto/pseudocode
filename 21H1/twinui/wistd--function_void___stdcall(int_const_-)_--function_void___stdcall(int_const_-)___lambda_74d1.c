/*
 * XREFs of wistd::function_void___stdcall(int_const_&)_::function_void___stdcall(int_const_&)___lambda_74d1924d013b6bd94c093b0232336178__void_ @ 0x100EF03E
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EE2A0 (-SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall wistd::function_void___stdcall_int_const____::function_void___stdcall_int_const______lambda_74d1924d013b6bd94c093b0232336178__void_(
        _DWORD *this,
        int a2)
{
  _DWORD *v3; // edx
  int *v4; // ecx

  v3 = this + 2;
  this[16] = 0;
  v4 = this + 3;
  *v3 = &off_10001CFC;
  *v4 = 0;
  if ( v4 != &a2 )
  {
    *v4 = a2;
    a2 = 0;
  }
  this[16] = v3;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&a2);
  return this;
}
