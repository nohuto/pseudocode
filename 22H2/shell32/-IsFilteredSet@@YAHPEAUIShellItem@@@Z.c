/*
 * XREFs of ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x1800E0878
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800E07D4 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x1802DE454 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 * Callees:
 *     GetRootLibraryFromItem @ 0x1800E08CC (GetRootLibraryFromItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsFilteredSet(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v7[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( (int)GetRootLibraryFromItem(a1, &v6) >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v5) >= 0 )
    {
      if ( (int)IUnknown_GetClassID(v5, v7) >= 0 )
      {
        v4 = v7[0] - *(_QWORD *)&CLSID_LibraryFolder.Data1;
        if ( v7[0] == *(_QWORD *)&CLSID_LibraryFolder.Data1 )
          v4 = v7[1] - *(_QWORD *)CLSID_LibraryFolder.Data4;
        LOBYTE(v2) = v4 != 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v2;
}
