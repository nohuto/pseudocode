/*
 * XREFs of ??0DCompShellTabThumbnailInfo@@QAE@ABU0@@Z @ 0x1022AFB6
 * Callers:
 *     ?CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@ComposableShell@Internal@Windows@@PAUITabController@4567@PBUtagSIZE@@PAUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x1022B2E0 (-CreateShellTabThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@PAUIShellTab@Tabs@Comp.c)
 *     ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompShellTabThumbnail@@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B9C2 (--$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@A.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 */

DCompShellTabThumbnailInfo *__thiscall DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo(
        DCompShellTabThumbnailInfo *this,
        const struct DCompShellTabThumbnailInfo *a2)
{
  int *v3; // ecx

  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (int *)((char *)this + 4);
  *v3 = *((_DWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v3);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 2);
  return this;
}
