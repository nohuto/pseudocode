/*
 * XREFs of SHCreateShellFolderView @ 0x1800488A0
 * Callers:
 *     ?CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180027C10 (-CreateViewObject@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_SHCreateShellFolderView @ 0x180046FF0 (SHELL32_SHCreateShellFolderView.c)
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18008C5E0 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E54A0 (-CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateShellFolderViewEx @ 0x1802C6CC0 (SHCreateShellFolderViewEx.c)
 *     ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803158F0 (-CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180318E20 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180366860 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18037BA70 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803812A0 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803884A0 (-CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A9570 (-CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D89F0 (-CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E3C20 (-CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CCommandFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F0D80 (-CreateViewObject@CCommandFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804790D0 (-CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A9B70 (-CreateViewObject@CHomeGroupUserGroupedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CB790 (-CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1800474C4 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x180047E60 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x18004B340 (-Release@CDefView@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800895B0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall SHCreateShellFolderView(const SFV_CREATE *pcsfv, IShellView **ppsv)
{
  HRESULT Interface; // ebx
  CDefView *v5; // rax
  CDefView *v6; // rdi

  *ppsv = 0LL;
  Interface = -2147024809;
  if ( pcsfv && pcsfv->cbSize == 32 )
  {
    v5 = (CDefView *)operator new(0x5C8uLL);
    if ( v5 )
      v6 = CDefView::CDefView(v5, pcsfv->psfvcb, pcsfv->psvOuter);
    else
      v6 = 0LL;
    if ( v6 )
    {
      Interface = CDefView::Init(v6, pcsfv->pshf);
      if ( Interface >= 0 )
        Interface = CDefView::QueryInterface(v6, &GUID_000214e3_0000_0000_c000_000000000046, (void **)ppsv);
      CDefView::Release(v6);
    }
    else
    {
      return -2147024882;
    }
  }
  return Interface;
}
