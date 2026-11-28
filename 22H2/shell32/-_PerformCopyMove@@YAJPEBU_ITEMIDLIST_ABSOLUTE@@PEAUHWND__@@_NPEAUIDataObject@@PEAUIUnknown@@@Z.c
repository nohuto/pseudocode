/*
 * XREFs of ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804E2658
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804E1160 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E1320 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x18007FFF0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     SimulateDropWithPasteSucceeded @ 0x18023E520 (SimulateDropWithPasteSucceeded.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _PerformCopyMove(
        LPCITEMIDLIST pidl,
        HWND hWnd,
        unsigned __int8 a3,
        struct IDataObject *a4,
        struct IUnknown *a5)
{
  int v6; // ebp
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  const struct _POINTL *v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  IUnknown *v16; // [rsp+40h] [rbp-48h] BYREF
  void *v17; // [rsp+48h] [rbp-40h] BYREF

  v6 = a3;
  v17 = 0LL;
  v9 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v17);
  if ( v9 < 0 )
    goto LABEL_6;
  v16 = 0LL;
  v9 = (*(__int64 (__fastcall **)(void *, HWND, GUID *, IUnknown **))(*(_QWORD *)v17 + 64LL))(
         v17,
         hWnd,
         &GUID_00000122_0000_0000_c000_000000000046,
         &v16);
  if ( v9 >= 0 )
  {
    v9 = SimulateDropWithPasteSucceeded(v16, a4, 4 * v6 + 5, v12, (v6 ^ 1u) + 1, 0LL, 0);
    STORAGE_SHAddToRecentDocs(1u, pidl);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
  if ( v9 < 0 )
  {
LABEL_6:
    if ( v9 != -2147023673 && v9 != -2144927744 )
      goto LABEL_8;
  }
  if ( v9 == 1 )
  {
LABEL_8:
    IUnknown_EnableModeless(a5, 0LL, v10, v11);
    ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7664, (LPCWSTR)0x7665, 0x30u);
    IUnknown_EnableModeless(a5, 1LL, v13, v14);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  return (unsigned int)v9;
}
