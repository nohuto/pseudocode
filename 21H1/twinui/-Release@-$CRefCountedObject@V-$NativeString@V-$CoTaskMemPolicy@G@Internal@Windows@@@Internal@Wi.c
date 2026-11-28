/*
 * XREFs of ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1009F8D0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATIO.c)
 *     ?SetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x100A0670 (-SetPosition@CDataPersistence@DataPersistence@@UAGJPBG0PAUIOcclusionBasedApplicationViewPosition.c)
 *     _lambda_374b151599ada5656202a26ee98d8a25_::__lambda_374b151599ada5656202a26ee98d8a25_ @ 0x100A07DD (_lambda_374b151599ada5656202a26ee98d8a25_--__lambda_374b151599ada5656202a26ee98d8a25_.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e23f15de39a5ea5c1b4818b03b68b488__const_&_::_scalar_deleting_destructor_ @ 0x100A1840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e23f15de39a5ea5c1b4818b03b68b488__const_-_-.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AA9C0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_.c)
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z @ 0x100AAB30 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@QAE@XZ @ 0x10229F8B (--1-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     _lambda_724fc1d973998651827610771064325c_::operator() @ 0x1022A019 (_lambda_724fc1d973998651827610771064325c_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const_&_::_scalar_deleting_destructor_ @ 0x1022A240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f5afa7ff541f03d0c086ce0a68f67e0__const_-_-.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const_&_::_scalar_deleting_destructor_ @ 0x1022A2D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a2ccb175d7e36d283251eb13f14d5fa9__const_-_-.c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UAGJPBG0@Z @ 0x1022A5C0 (-ClearPosition@CDataPersistence@DataPersistence@@UAGJPBG0@Z.c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z @ 0x1022AC80 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UAGJPBGUtagSIZE@@@Z.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x1022ADC0 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UAGJPBGW4PREFERRED_LAUNCH_WIN.c)
 *     ??1_lambda_c12f8380709606d643515b7b8316f97d_@@QAE@XZ @ 0x103028A6 (--1_lambda_c12f8380709606d643515b7b8316f97d_@@QAE@XZ.c)
 *     ??_E?$CTaskWrapper@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x10302AF0 (--_E-$CTaskWrapper@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Windows@@UA.c)
 *     ?ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore@@@Z @ 0x10304EFB (-ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

signed __int32 __stdcall CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(a1 + 1));
    operator delete((void *)a1);
  }
  return v1;
}
