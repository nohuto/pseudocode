/*
 * XREFs of ??1CDefView@@EEAA@XZ @ 0x18004FAF4
 * Callers:
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x1800D6E0C (--_ECDefView@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180031C60 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     Str_SetPtrW @ 0x1800B4930 (Str_SetPtrW.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800CBDC4 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800D4CE8 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800D4D3C (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??1CWordWheel@@MEAA@XZ @ 0x1800D6884 (--1CWordWheel@@MEAA@XZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800D7194 (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x1800D71E0 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1802076C4 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::~CDefView(CDefView *this)
{
  CWordWheel *v2; // r14
  CDVDropTarget *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  struct _DSA *v9; // rcx
  __int64 v10; // rcx
  HMENU v11; // rcx
  struct _DSA *v12; // rcx
  __int64 v13; // rcx

  *(_QWORD *)this = &CDefView::`vftable'{for `IShellView3'};
  *((_QWORD *)this + 1) = &CDefView::`vftable'{for `IFolderView2'};
  *((_QWORD *)this + 2) = &CDefView::`vftable'{for `IColumnManager'};
  *((_QWORD *)this + 3) = &CDefView::`vftable'{for `IShellFolderView'};
  *((_QWORD *)this + 4) = &CDefView::`vftable'{for `IOrderView'};
  *((_QWORD *)this + 5) = &CDefView::`vftable'{for `IFilterView'};
  *((_QWORD *)this + 6) = &CDefView::`vftable'{for `INavigatingView'};
  *((_QWORD *)this + 7) = &CDefView::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 8) = &CDefView::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 9) = &CDefView::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 10) = &CDefView::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 11) = &CDefView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 12) = &CDefView::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 13) = &CDefView::`vftable'{for `IDocViewSite'};
  *((_QWORD *)this + 14) = &CDefView::`vftable'{for `IInternetSecurityMgrSite'};
  *((_QWORD *)this + 15) = &CDefView::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 16) = &CDefView::`vftable'{for `IEnumerableView'};
  *((_QWORD *)this + 17) = &CDefView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 19) = &CDefView::`vftable'{for `IContextMenuSite'};
  *((_QWORD *)this + 20) = &CDefView::`vftable'{for `INewMenuClient'};
  *((_QWORD *)this + 21) = &CDefView::`vftable'{for `ICurrentPropertyProvider'};
  *((_QWORD *)this + 22) = &CDefView::`vftable'{for `IInheritViewState'};
  *((_QWORD *)this + 23) = &CDefView::`vftable'{for `IPersistFolder'};
  v2 = (CDefView *)((char *)this + 192);
  *((_QWORD *)this + 24) = &CDefView::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 25) = &CDefView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 29) = &CDefView::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 30) = &CDefView::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 31) = &CDefView::`vftable'{for `IFilterControlCallback'};
  *((_QWORD *)this + 32) = &CDefView::`vftable'{for `IViewStatus'};
  *((_QWORD *)this + 33) = &CDefView::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 34) = &CDefView::`vftable'{for `IDebugObject'};
  *((_QWORD *)this + 35) = &CDefView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 36) = &CDefView::`vftable'{for `ILimitedItemsView'};
  *((_QWORD *)this + 37) = &CDefView::`vftable'{for `IViewAccelerator'};
  *((_QWORD *)this + 38) = &CDefView::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 39) = &CDefView::`vftable'{for `IElevatedCopyEngineCache'};
  *((_QWORD *)this + 40) = &CDefView::`vftable'{for `ISetViewSQMInfo'};
  *((_QWORD *)this + 41) = &CDefView::`vftable'{for `IListControlHost'};
  *((_QWORD *)this + 42) = &CDefView::`vftable'{for `ICollectionFilterCallback'};
  *((_QWORD *)this + 43) = &CDefView::`vftable'{for `IFilterCreationCallback'};
  *((_QWORD *)this + 44) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 45) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 46) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_QWORD *)this + 47) = &CDefView::`vftable'{for `IDropController'};
  *((_QWORD *)this + 48) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_QWORD *)this + 49) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_QWORD *)this + 50) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_QWORD *)this + 51) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  *((_DWORD *)this + 164) = 0;
  v3 = (CDefView *)((char *)this + 456);
  CDVDropTarget::DragLeave((CDefView *)((char *)this + 456));
  CDVDropTarget::ReleaseDataObject(v3);
  CDVDropTarget::ReleaseCurrentDropTarget(v3);
  v4 = *((_QWORD *)this + 105);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 12LL, 0LL);
  CDefView::_DestroyView(this, 1);
  v5 = *((_QWORD *)this + 127);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 127);
  }
  CDefView::_CancelTryHarderInvoke(this);
  SafeRelease<IShellItemArray>((__int64 *)this + 131);
  SafeRelease<IShellItemArray>((__int64 *)this + 132);
  v6 = *((_QWORD *)this + 121);
  *((_QWORD *)this + 121) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  SafeRelease<IShellItemArray>((__int64 *)this + 133);
  SafeRelease<IShellView>((__int64 *)this + 91);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 66);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 67);
  SafeRelease<IShellItemArray>((__int64 *)this + 68);
  v7 = *((_QWORD *)this + 74);
  *((_QWORD *)this + 74) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 75);
  SafeRelease<IShellItemArray>((__int64 *)this + 71);
  SafeRelease<IShellView>((__int64 *)this + 161);
  v8 = (void *)*((_QWORD *)this + 84);
  if ( v8 )
    DeleteObject(v8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 163);
  v9 = (struct _DSA *)*((_QWORD *)this + 107);
  if ( v9 )
  {
    g_pfn_DSA_DestroyCallback(v9, CDefView::s_DSAFreeDelaySelectCB, 0LL);
    *((_QWORD *)this + 107) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 151);
  v10 = *((_QWORD *)this + 120);
  *((_QWORD *)this + 120) = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  SafeRelease<IShellView>((__int64 *)this + 122);
  SafeRelease<IShellItemArray>((__int64 *)this + 123);
  v11 = (HMENU)*((_QWORD *)this + 83);
  if ( v11 )
    DestroyMenu(v11);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 130, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 90));
  LocalFree(*((HLOCAL *)this + 134));
  LocalFree(*((HLOCAL *)this + 176));
  CoTaskMemFree(*((LPVOID *)this + 135));
  CoTaskMemFree(*((LPVOID *)this + 136));
  SafeRelease<IShellView>((__int64 *)this + 138);
  if ( *((_BYTE *)this + 744) )
  {
    v12 = (struct _DSA *)*((_QWORD *)this + 94);
    if ( v12 )
    {
      g_pfn_DSA_DestroyCallback(v12, CCopyItemCachedData::s_DataDestroy, (void *)1);
      *((_QWORD *)this + 94) = 0LL;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)this + 19);
  }
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((char *)this + 1440);
  v13 = *((_QWORD *)this + 179);
  if ( v13 )
  {
    *((_QWORD *)this + 179) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 168);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 167);
  if ( *((_QWORD *)this + 166) )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy();
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 105);
  SafeRelease<IShellView>((__int64 *)this + 106);
  CWordWheel::~CWordWheel(v2);
  *((_QWORD *)this + 17) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 18);
}
