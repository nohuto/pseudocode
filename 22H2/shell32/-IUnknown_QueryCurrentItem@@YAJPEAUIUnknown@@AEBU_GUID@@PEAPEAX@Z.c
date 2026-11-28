/*
 * XREFs of ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800305BC
 * Callers:
 *     CanDoNewFolderInFolderFromSite @ 0x180030578 (CanDoNewFolderInFolderFromSite.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180267D48 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x18027EAA8 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180282DE0 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z @ 0x180285410 (-_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z.c)
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180285D80 (-_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x180317250 (-_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x180443D70 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x180444214 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 *     ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x1804442C0 (-_ConnectToBrowser@CBarrierPage@@AEAAJXZ.c)
 *     ?_RemoveComputer@COfflineMachinePage@@AEAAXXZ @ 0x1804446C4 (-_RemoveComputer@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x1804447BC (-_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_WakeComputer@COfflineMachinePage@@AEAAXXZ @ 0x180444A68 (-_WakeComputer@COfflineMachinePage@@AEAAXXZ.c)
 * Callees:
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180032984 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_QueryCurrentItem(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) < 0
    || (v5 = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)ppvOut + 40LL))(
               ppvOut,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3),
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        v5 < 0) )
  {
    v5 = IUnknown_QueryShellBrowser(a1, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v8 + 32LL))(
             v8,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
