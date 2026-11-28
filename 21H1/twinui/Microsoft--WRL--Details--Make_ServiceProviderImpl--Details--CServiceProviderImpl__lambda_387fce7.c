/*
 * XREFs of Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0____IUnknown___&__lambda_387fce74aba94b8a2abcf962e4d28fd0__const_&_ @ 0x103CFF04
 * Callers:
 *     ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___ @ 0x103CFEA5 (ServiceProviderImpl--Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0____IUnknown______lambda_387fce74aba94b8a2abcf962e4d28fd0__const___(
        _DWORD *a1,
        CFileExtensionVector **a2,
        int a3)
{
  CFileExtensionVector **v5; // esi
  int v6; // ecx
  CFileExtensionVector *v8; // [esp+Ch] [ebp-4h]

  *a1 = 0;
  v5 = (CFileExtensionVector **)operator new(0x14u);
  if ( v5 )
  {
    v8 = *a2;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>((IRudeWindowManagerEvents *)v5);
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *v5 = (CFileExtensionVector *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>::`vftable';
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
    *v5 = (CFileExtensionVector *)&off_10011B50;
    v5[4] = v8;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(v5 + 4);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(a1, (int)v5);
  }
  return a1;
}
