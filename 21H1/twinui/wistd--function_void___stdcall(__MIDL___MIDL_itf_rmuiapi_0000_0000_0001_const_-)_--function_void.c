/*
 * XREFs of wistd::function_void___stdcall(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::function_void___stdcall(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)___lambda_bdd72f35d846485b4a48e2c46425a302__void_ @ 0x100EE0D7
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ @ 0x100EA92D (-RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall wistd::function_void___stdcall___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::function_void___stdcall___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const______lambda_bdd72f35d846485b4a48e2c46425a302__void_(
        _DWORD *this,
        int a2)
{
  _DWORD *v3; // edx
  int *v4; // ecx
  int v5; // eax

  v3 = this + 2;
  v4 = this + 3;
  *v3 = &off_10001C50;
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
