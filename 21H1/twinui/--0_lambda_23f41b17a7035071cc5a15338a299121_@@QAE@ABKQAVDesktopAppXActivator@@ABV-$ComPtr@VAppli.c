/*
 * XREFs of ??0_lambda_23f41b17a7035071cc5a15338a299121_@@QAE@ABKQAVDesktopAppXActivator@@ABV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@@Z @ 0x1012FF00
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

_DWORD *__thiscall _lambda_23f41b17a7035071cc5a15338a299121_::_lambda_23f41b17a7035071cc5a15338a299121_(
        _DWORD *this,
        _DWORD *a2,
        int a3,
        int *a4)
{
  int v5; // ecx

  *this = *a2;
  this[1] = a3;
  v5 = *a4;
  this[2] = *a4;
  if ( v5 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(v5 + 48));
  return this;
}
