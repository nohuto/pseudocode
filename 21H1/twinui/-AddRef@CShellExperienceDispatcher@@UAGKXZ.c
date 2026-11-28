/*
 * XREFs of ?AddRef@CShellExperienceDispatcher@@UAGKXZ @ 0x100A5DD0
 * Callers:
 *     ?QueryInterface@CShellExperienceDispatcher@@UAGJABU_GUID@@PAPAX@Z @ 0x100C35E0 (-QueryInterface@CShellExperienceDispatcher@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100EA408 (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAU.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@UIShellExperienceDispatcher@Experience@Shell@Internal@8@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@8@UIShellExperienceNotification@@UIClosable@78@U?$CloakedIid@UITimerCallback@@@23@@123@ABU_GUID@@PAPAX@Z @ 0x1012477E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmB_ea_1012477E.c)
 *     ?AddRef@CShellExperienceDispatcher@@W3AGKXZ @ 0x10153F40 (-AddRef@CShellExperienceDispatcher@@W3AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WBE@AGKXZ @ 0x10153F50 (-AddRef@CShellExperienceDispatcher@@WBE@AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WBI@AGKXZ @ 0x10153F60 (-AddRef@CShellExperienceDispatcher@@WBI@AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WCM@AGKXZ @ 0x10153F70 (-AddRef@CShellExperienceDispatcher@@WCM@AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WDA@AGKXZ @ 0x10153F80 (-AddRef@CShellExperienceDispatcher@@WDA@AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WEM@AGKXZ @ 0x10153F90 (-AddRef@CShellExperienceDispatcher@@WEM@AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WFA@AGKXZ @ 0x10153FA0 (-AddRef@CShellExperienceDispatcher@@WFA@AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WFE@AGKXZ @ 0x10153FB0 (-AddRef@CShellExperienceDispatcher@@WFE@AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WFI@AGKXZ @ 0x10153FC0 (-AddRef@CShellExperienceDispatcher@@WFI@AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WFM@AGKXZ @ 0x10153FD0 (-AddRef@CShellExperienceDispatcher@@WFM@AGKXZ.c)
 *     ?AddRef@CShellExperienceDispatcher@@WGA@AGKXZ @ 0x10153FE0 (-AddRef@CShellExperienceDispatcher@@WGA@AGKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QAEKXZ @ 0x1019E2BA (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QAEKXZ.c)
 */

signed __int32 __stdcall CShellExperienceDispatcher::AddRef(CShellExperienceDispatcher *this)
{
  signed __int32 i; // ecx
  signed __int32 v2; // esi
  signed __int32 v3; // eax

  for ( i = *((_DWORD *)this + 26); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v2 = i + 1;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 26, i + 1, i);
    if ( v3 == i )
      return v2;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * i + 12));
}
