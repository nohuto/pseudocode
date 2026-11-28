/*
 * XREFs of sub_18043E9CC @ 0x18043E9CC
 * Callers:
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F7734 @ 0x1801F7734 (sub_1801F7734.c)
 */

__int64 __fastcall sub_18043E9CC(LPCWSTR pszPath, DWORD dwAttrb, __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v5; // ebx
  LPVOID pv; // [rsp+50h] [rbp-38h] BYREF
  __int64 v8; // [rsp+58h] [rbp-30h] BYREF

  v5 = sub_180081AB4(a3, (__int64)&stru_18061F0F8, &v8, &pv);
  if ( v5 >= 0 )
  {
    v5 = sub_1801F7734(pszPath, dwAttrb, v8, (__int64)&pv, 1u);
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
