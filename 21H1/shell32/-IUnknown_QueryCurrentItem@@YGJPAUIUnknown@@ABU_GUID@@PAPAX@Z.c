/*
 * XREFs of ?IUnknown_QueryCurrentItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698E655C
 * Callers:
 *     _CanDoNewFolderInFolderFromSite@4 @ 0x698E6522 (_CanDoNewFolderInFolderFromSite@4.c)
 *     ?GetCurrentWordWheelText@@YGJPAUIUnknown@@PAPAG@Z @ 0x69A86C23 (-GetCurrentWordWheelText@@YGJPAUIUnknown@@PAPAG@Z.c)
 *     ?GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z @ 0x69A98894 (-GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z.c)
 *     ?_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BF40 (-_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?_IsCDInLiveFileSystemMode@@YGJPAUIUnknown@@PAH@Z @ 0x69A9DE0C (-_IsCDInLiveFileSystemMode@@YGJPAUIUnknown@@PAH@Z.c)
 *     ?_OnIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9E530 (-_OnIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AAEJXZ @ 0x69B1223F (-_AddLocationInBrowser@CCommonPlaceFolder@@AAEJXZ.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UAGJXZ @ 0x69BFAE80 (-LayoutInitialized@CEmptyLibraryPage@@UAGJXZ.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AAEXXZ @ 0x69BFB1D5 (-_AddLocation@CEmptyLibraryPage@@AAEXXZ.c)
 *     ?_ConnectToBrowser@CBarrierPage@@AAEJXZ @ 0x69BFB254 (-_ConnectToBrowser@CBarrierPage@@AAEJXZ.c)
 *     ?_RemoveComputer@COfflineMachinePage@@AAEXXZ @ 0x69BFB514 (-_RemoveComputer@COfflineMachinePage@@AAEXXZ.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AAEXXZ @ 0x69BFB5C6 (-_RemoveComputerFailed@COfflineMachinePage@@AAEXXZ.c)
 *     ?_WakeComputer@COfflineMachinePage@@AAEXXZ @ 0x69BFB7FE (-_WakeComputer@COfflineMachinePage@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B4092 (-IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge IUnknown_QueryCurrentItem@<eax>(
        IUnknown *a1@<ecx>,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT ShellBrowser; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-1Ch]
  void **v8; // [esp+4h] [ebp-18h]
  struct IUnknown v9; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF

  a2->__vftable = 0;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) < 0
    || (ShellBrowser = (*(int (__thiscall **)(_DWORD, void *, GUID *, struct IUnknown *))(*(_DWORD *)ppvOut + 20))(
                         *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                         ppvOut,
                         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         a2),
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut),
        ShellBrowser < 0) )
  {
    ShellBrowser = IUnknown_QueryShellBrowser(
                     (struct IUnknown *)&_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                     a1,
                     (struct _GUID *)&v9,
                     v7,
                     v8);
    if ( ShellBrowser >= 0 )
    {
      ShellBrowser = (*((int (__thiscall **)(_DWORD, struct IUnknown, GUID *, struct IUnknown *))v9.QueryInterface + 4))(
                       *((_DWORD *)v9.QueryInterface + 4),
                       v9,
                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       a2);
      (*((void (__thiscall **)(_DWORD, struct IUnknown))v9.QueryInterface + 2))(*((_DWORD *)v9.QueryInterface + 2), v9);
    }
  }
  return ShellBrowser;
}
