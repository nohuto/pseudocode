/*
 * XREFs of ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x18035CB7C
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18035BEF0 (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x18035CA60 (-_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18035CF20 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall _AddScopeForLocation(__int64 a1, __int64 a2, struct IShellItem *a3)
{
  int v6; // ebx
  struct IShellItem *v7; // rcx
  struct ILocationDescription *v8; // rdx
  struct IShellItem *v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v12; // [rsp+40h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 160LL))(
         a1,
         &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
         &v12) >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, GUID *, LPVOID *))v12->lpVtbl[1].QueryInterface)(
           v12,
           0LL,
           &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
           &pv);
    if ( v6 >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(LPVOID, __int64, GUID *, struct IShellItem **, _QWORD))(*(_QWORD *)pv + 24LL))(
               pv,
               1LL,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v10,
               0LL) )
        {
          break;
        }
        v6 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)a2 + 24LL))(a2, v10);
        ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
      }
      while ( v6 >= 0 );
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    v7 = v12;
    goto LABEL_13;
  }
  if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 112LL))(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v10) >= 0
    || (v6 = _CreateScopeItemForLocation(a3, v8, &v10), v6 >= 0) )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v10->lpVtbl->GetDisplayName)(
           v10,
           2147647488LL,
           &pv) < 0 )
    {
      v6 = 1;
    }
    else
    {
      CoTaskMemFree(pv);
      v6 = _AddScopeForItem((__int64)v10, a2, 0LL);
    }
    v7 = v10;
LABEL_13:
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v6;
}
