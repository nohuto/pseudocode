/*
 * XREFs of _SHCreateShellFolderView@8 @ 0x69947A40
 * Callers:
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x698B25B0 (-CreateViewObject@CControlPanelCategoryFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x698F2DF0 (-CreateViewObject@CAppSuggestedLocationsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69929C40 (-CreateViewObject@CBitBucket@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     _SHELL32_SHCreateShellFolderView@8 @ 0x6996D180 (_SHELL32_SHCreateShellFolderView@8.c)
 *     _SHCreateShellFolderViewEx@8 @ 0x69AD12A0 (_SHCreateShellFolderViewEx@8.c)
 *     ?CreateViewObject@CCommonPlaceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B10EE0 (-CreateViewObject@CCommonPlaceFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B13910 (-CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4CA20 (-v_CreateViewObject@CPublishedItemsFolder@@EAEJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0 (-CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B62DA0 (-CreateViewObject@CMergedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@COtherUsersFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B68910 (-CreateViewObject@COtherUsersFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CTasksFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B82F90 (-CreateViewObject@CTasksFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BA9860 (-CreateViewObject@CControlPanelFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CResultsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB2470 (-CreateViewObject@CResultsFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CCommandFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BBDA30 (-CreateViewObject@CCommandFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C24010 (-CreateViewObject@CNetFolderUI@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C46980 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?CreateViewObject@CHomeGroupUserFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69C61F00 (-CreateViewObject@CHomeGroupUserFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Init@CDefView@@QAEJPAUIShellFolder@@@Z @ 0x6994778E (-Init@CDefView@@QAEJPAUIShellFolder@@@Z.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39 (--0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall SHCreateShellFolderView(const SFV_CREATE *pcsfv, IShellView **ppsv)
{
  int Interface; // esi
  HANDLE ProcessHeap; // eax
  CDefView *v4; // eax
  CDefView *v5; // eax
  CDefView *v6; // ebx
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  *ppsv = 0;
  Interface = -2147024809;
  if ( pcsfv && pcsfv->cbSize == 16 )
  {
    LODWORD(v9) = 960;
    ProcessHeap = GetProcessHeap();
    v4 = (CDefView *)HeapAlloc(ProcessHeap, 8u, v9);
    if ( !v4 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
      _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v5 = CDefView::CDefView(v4, pcsfv->psfvcb, pcsfv->psvOuter);
    v6 = v5;
    if ( v5 )
    {
      Interface = CDefView::Init(v5, pcsfv->pshf);
      if ( Interface >= 0 )
        Interface = CDefView::QueryInterface(v6, &_GUID_000214e3_0000_0000_c000_000000000046, (void **)ppsv);
      CDefView::Release(v6);
    }
    else
    {
      return -2147024882;
    }
  }
  return Interface;
}
