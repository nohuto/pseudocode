/*
 * XREFs of ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@45@AAUWindowId@WindowManagement@ApplicationModel@45@@Details@WRL@Microsoft@@YGJPAPAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x10213AD2
 * Callers:
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@ABU_GUID@@PAPAX@Z @ 0x10215DCA (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x102138F2 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActivationFacto.c)
 *     ??0ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@QAE@XZ @ 0x10214118 (--0ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@QAE@X.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@H@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x102153D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@H@Col.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
        _DWORD *a1,
        _DWORD *a2)
{
  Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *v4; // eax
  int v5; // edi
  int v6; // esi

  *a1 = 0;
  v4 = (Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *)operator new(0x28u);
  if ( !v4 )
    return -2147024882;
  v6 = Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::ActivationFactoryContractRedirectorContext(v4);
  *(_DWORD *)(v6 + 36) = *a2;
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>>(
         v6,
         &_GUID_7d6e17e4_e332_45e3_a8c9_b7291a38c23b,
         a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<int>,Microsoft::WRL::FtmBase>::Release(v6);
  return v5;
}
