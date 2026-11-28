/*
 * XREFs of wistd::function_void___stdcall(unsigned_long_const_&)_::function_void___stdcall(unsigned_long_const_&)___lambda_75de6efd77d4253c84fb7e6b23f412c7__void_ @ 0x100EC91B
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ @ 0x100EA92D (-RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall wistd::function_void___stdcall_unsigned_long_const____::function_void___stdcall_unsigned_long_const______lambda_75de6efd77d4253c84fb7e6b23f412c7__void_(
        _DWORD *this,
        int a2)
{
  _DWORD *v3; // edx
  int *v4; // ecx
  int v5; // eax

  v3 = this + 2;
  v4 = this + 3;
  *v3 = &off_10001B98;
  *v4 = 0;
  if ( v4 != &a2 )
  {
    v5 = a2;
    a2 = 0;
    *v4 = v5;
  }
  this[16] = v3;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&a2);
  return this;
}
