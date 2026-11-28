/*
 * XREFs of sub_1801F7734 @ 0x1801F7734
 * Callers:
 *     sub_1801EF324 @ 0x1801EF324 (sub_1801EF324.c)
 *     sub_18043E9CC @ 0x18043E9CC (sub_18043E9CC.c)
 *     sub_1805379B8 @ 0x1805379B8 (sub_1805379B8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F7734(LPCWSTR pszPath, DWORD dwAttrb, __int64 a3, __int64 a4, unsigned int a5)
{
  int IsSystemFolderW; // ebx
  __int64 v9; // [rsp+40h] [rbp-38h]

  IsSystemFolderW = (*(__int64 (__fastcall **)(__int64, LPCWSTR, _QWORD))(*(_QWORD *)a3 + 80LL))(a3, pszPath, a5);
  if ( IsSystemFolderW >= 0 )
  {
    IsSystemFolderW = PathIsSystemFolderW(pszPath, dwAttrb);
    (*(void (__fastcall **)())(*(_QWORD *)v9 + 16LL))();
  }
  return (unsigned int)IsSystemFolderW;
}
