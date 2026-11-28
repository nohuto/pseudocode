/*
 * XREFs of Microsoft::WRL::ComPtr__anonymous_namespace_::FodProgressHandler_::_ComPtr__anonymous_namespace_::FodProgressHandler_ @ 0x180075C8C
 * Callers:
 *     __anonymous_namespace_::FodInstaller::StartFodInstall_::_1_::dtor$5 @ 0x18023202E (__anonymous_namespace_--FodInstaller--StartFodInstall_--_1_--dtor$5.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@U.c)
 */

volatile signed __int64 *__fastcall Microsoft::WRL::ComPtr__anonymous_namespace_::FodProgressHandler_::_ComPtr__anonymous_namespace_::FodProgressHandler_(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
