/*
 * XREFs of ??0StoreFrontHelper@@QAE@XZ @ 0x101201CF
 * Callers:
 *     ??$MakeAndInitialize@VStoreFrontHelper@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10120168 (--$MakeAndInitialize@VStoreFrontHelper@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@@WRL@Microsoft@@QAE@XZ @ 0x100FC81E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@@WR.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

StoreFrontHelper *__thiscall StoreFrontHelper::StoreFrontHelper(StoreFrontHelper *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>(this);
  *(_DWORD *)this = &TouchpadGestureComponent::`vftable';
  *((_DWORD *)this + 3) = &StoreFrontHelper::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  return this;
}
