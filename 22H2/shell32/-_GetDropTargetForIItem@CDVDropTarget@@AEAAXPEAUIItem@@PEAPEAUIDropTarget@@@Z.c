/*
 * XREFs of ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x18021B27C
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180207B44 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     BindCtx_RegisterUIWindow @ 0x180206298 (BindCtx_RegisterUIWindow.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDVDropTarget::_GetDropTargetForIItem(CDVDropTarget *this, struct IItem *a2, struct IDropTarget **a3)
{
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  LPBC v8; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &IHID_RootScopeItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v7) < 0 )
    (*(void (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
      a2,
      &unk_18064F380,
      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      &v7);
  if ( v7 )
  {
    v8 = 0LL;
    if ( (int)BindCtx_RegisterUIWindow(v6, *((_QWORD *)this + 21), &v8) >= 0 )
      (*(void (__fastcall **)(__int64, LPBC, const GUID *, GUID *, struct IDropTarget **))(*(_QWORD *)v7 + 24LL))(
        v7,
        v8,
        &BHID_SFUIObject,
        &GUID_00000122_0000_0000_c000_000000000046,
        a3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
}
