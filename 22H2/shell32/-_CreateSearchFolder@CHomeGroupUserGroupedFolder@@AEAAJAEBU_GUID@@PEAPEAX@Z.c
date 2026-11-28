/*
 * XREFs of ?_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804ACDCC
 * Callers:
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x1804AD1C4 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription@@@Z @ 0x1804ACC64 (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AEAAJPEAPEAUIAutoListDescription.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::_CreateSearchFolder(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v5; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF
  struct IAutoListDescription *v9; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CHomeGroupUserGroupedFolder::_CreateDefaultAutolistDescription(this, &v9);
  if ( v5 >= 0 )
  {
    v5 = CoCreateInstance(&CLSID_DBFolder, 0LL, 1u, &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, &ppv);
    if ( v5 >= 0 )
    {
      v5 = CreateBindCtx(0, &ppbc);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, struct IAutoListDescription *))ppbc->lpVtbl->RegisterObjectParam)(
               ppbc,
               L"FolderDefinitionData",
               v9);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPVOID, LPBC, _QWORD, _QWORD))(*(_QWORD *)ppv + 48LL))(
                 ppv,
                 ppbc,
                 *((_QWORD *)this + 15),
                 0LL);
          if ( v5 >= 0 )
            v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))ppv)(
                   ppv,
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   a3);
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(struct IAutoListDescription *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
