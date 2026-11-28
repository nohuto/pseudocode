/*
 * XREFs of ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x100AAC2A
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1009F8D0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATIO.c)
 *     ?SetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x100A0670 (-SetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAUIOcclusionBasedApplicationViewPosition.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AA9C0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z @ 0x100AAB30 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z.c)
 *     _anonymous_namespace_::UpdateTitleBarRegistry @ 0x1010B5B7 (_anonymous_namespace_--UpdateTitleBarRegistry.c)
 *     _lambda_724fc1d973998651827610771064325c_::operator() @ 0x1022A019 (_lambda_724fc1d973998651827610771064325c_--operator().c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UAGJPBG0@Z @ 0x1022A5C0 (-ClearPosition@CDataPersistence@DataPersistence@@UAGJPBG0@Z.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z @ 0x1022AC80 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x1022ADC0 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGW4PREFERRED_LAUNCH_WIN.c)
 *     ?ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore@@@Z @ 0x10304EFB (-ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(
        int *this)
{
  _DWORD *v2; // eax

  v2 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
  if ( v2 )
  {
    *v2 = &CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable';
    v2[1] = 0;
    v2[2] = 0;
    v2[3] = 0;
    v2[4] = 0;
  }
  else
  {
    v2 = 0;
  }
  *this = (int)v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  return this;
}
