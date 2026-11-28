/*
 * XREFs of sub_1801EF324 @ 0x1801EF324
 * Callers:
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 *     sub_180286DD0 @ 0x180286DD0 (sub_180286DD0.c)
 *     sub_180344DD0 @ 0x180344DD0 (sub_180344DD0.c)
 *     sub_180345C10 @ 0x180345C10 (sub_180345C10.c)
 *     sub_18037E120 @ 0x18037E120 (sub_18037E120.c)
 *     sub_18037E160 @ 0x18037E160 (sub_18037E160.c)
 *     sub_18037E1A0 @ 0x18037E1A0 (sub_18037E1A0.c)
 *     sub_18044B11C @ 0x18044B11C (sub_18044B11C.c)
 *     sub_18044B3F4 @ 0x18044B3F4 (sub_18044B3F4.c)
 *     sub_1804CB160 @ 0x1804CB160 (sub_1804CB160.c)
 *     sub_1804CB190 @ 0x1804CB190 (sub_1804CB190.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F7734 @ 0x1801F7734 (sub_1801F7734.c)
 */

__int64 __fastcall sub_1801EF324(LPCWSTR pszPath, DWORD dwAttrb, LPCITEMIDLIST pidl, __int64 a4, __int64 a5)
{
  HRESULT v7; // ebx
  int v9; // [rsp+30h] [rbp-58h]
  void *v10; // [rsp+50h] [rbp-38h] BYREF
  LPCITEMIDLIST v11; // [rsp+58h] [rbp-30h] BYREF

  v7 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, &v10, &v11);
  if ( v7 >= 0 )
  {
    v7 = sub_1801F7734(pszPath, dwAttrb, 1, 0, v9, a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
