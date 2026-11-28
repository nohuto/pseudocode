/*
 * XREFs of ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100EA408
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x100EA3B0 (-CreateInstance@-$SimpleClassFactory@VCShellExperienceDispatcher@@$0A@@WRL@Microsoft@@UAGJPAUIUn.c)
 * Callees:
 *     ?AddRef@CShellExperienceDispatcher@@UAGKXZ @ 0x100A5DD0 (-AddRef@CShellExperienceDispatcher@@UAGKXZ.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QAEJXZ @ 0x100EA4AA (-RuntimeClassInitialize@CShellExperienceDispatcher@@QAEJXZ.c)
 *     ??0CShellExperienceDispatcher@@QAE@XZ @ 0x100EBDF4 (--0CShellExperienceDispatcher@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10124340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBa_ea_10124340.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFtmBase@23@UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@UIShellExperienceNotification@@UIClosable@9Windows@@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1019DF85 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFtmBas.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CShellExperienceDispatcher,IUnknown,>(
        CShellExperienceDispatcher **this)
{
  CShellExperienceDispatcher *v2; // eax
  CShellExperienceDispatcher *v3; // edi
  int CanCastTo; // ebx
  _DWORD *v5; // ecx
  signed __int32 (__stdcall *v6)(CShellExperienceDispatcher *); // esi
  int v8; // ecx

  *this = 0;
  v2 = (CShellExperienceDispatcher *)operator new(0xB0u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = CShellExperienceDispatcher::CShellExperienceDispatcher(v2);
  CanCastTo = CShellExperienceDispatcher::RuntimeClassInitialize(v3);
  if ( CanCastTo >= 0 )
  {
    *this = 0;
    if ( InlineIsEqualGUID(&_GUID_00000000_0000_0000_c000_000000000046, &_GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *this = v3;
      v6 = *(signed __int32 (__stdcall **)(CShellExperienceDispatcher *))(*(_DWORD *)v3 + 4);
      if ( v6 == CShellExperienceDispatcher::AddRef )
        CShellExperienceDispatcher::AddRef(v3);
      else
        ((void (__thiscall *)(_DWORD, CShellExperienceDispatcher *))v6)(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::CanCastTo(
                    v3,
                    v8,
                    this,
                    v8);
      if ( CanCastTo >= 0 )
        (*(void (__thiscall **)(_DWORD, CShellExperienceDispatcher *))(*(_DWORD *)*this + 4))(
          *(_DWORD *)(*(_DWORD *)*this + 4),
          *this);
    }
  }
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback>>::Release(v3);
  return CanCastTo;
}
