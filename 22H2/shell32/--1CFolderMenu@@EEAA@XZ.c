/*
 * XREFs of ??1CFolderMenu@@EEAA@XZ @ 0x1803E6CA8
 * Callers:
 *     ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x1803E6E10 (--_ECFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x18001EC60 (ImageList_Destroy.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BE8F0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderMenu::~CFolderMenu(CFolderMenu *this)
{
  struct _DPA *v2; // rcx
  struct _IMAGELIST *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  struct _DPA *v6; // rcx

  *(_QWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  v2 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, CFolderMenu::s_FreeMenuItemData, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  v3 = (struct _IMAGELIST *)*((_QWORD *)this + 15);
  if ( v3 )
    ImageList_Destroy(v3);
  v4 = (void *)*((_QWORD *)this + 16);
  if ( v4 )
    DeleteObject(v4);
  v5 = *((_QWORD *)this + 17);
  if ( v5 )
    (*(void (__fastcall **)(__int64, GUID *, CFolderMenu *, _QWORD))(*(_QWORD *)v5 + 32LL))(
      v5,
      &CLSID_EnumExplorerCommandOnMenu,
      this,
      0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 18);
  v6 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 19) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
