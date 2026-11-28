/*
 * XREFs of sub_1804B1DD0 @ 0x1804B1DD0
 * Callers:
 *     sub_1804B219C @ 0x1804B219C (sub_1804B219C.c)
 *     sub_1804B31EC @ 0x1804B31EC (sub_1804B31EC.c)
 *     sub_1804B34C9 @ 0x1804B34C9 (sub_1804B34C9.c)
 *     sub_1804B34D5 @ 0x1804B34D5 (sub_1804B34D5.c)
 *     sub_1804B34E8 @ 0x1804B34E8 (sub_1804B34E8.c)
 *     sub_1804B3650 @ 0x1804B3650 (sub_1804B3650.c)
 *     sub_1804B3664 @ 0x1804B3664 (sub_1804B3664.c)
 *     sub_1804B37BE @ 0x1804B37BE (sub_1804B37BE.c)
 *     sub_1804B37D0 @ 0x1804B37D0 (sub_1804B37D0.c)
 *     unknown_libname_574 @ 0x1804B3C8C (unknown_libname_574.c)
 *     sub_1804B3C98 @ 0x1804B3C98 (sub_1804B3C98.c)
 *     sub_1804B3CA4 @ 0x1804B3CA4 (sub_1804B3CA4.c)
 *     sub_180517500 @ 0x180517500 (sub_180517500.c)
 *     sub_180517652 @ 0x180517652 (sub_180517652.c)
 *     sub_180517664 @ 0x180517664 (sub_180517664.c)
 *     sub_1805177BE @ 0x1805177BE (sub_1805177BE.c)
 * Callees:
 *     sub_1804B219C @ 0x1804B219C (sub_1804B219C.c)
 */

__int64 __fastcall sub_1804B1DD0(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 8) == 6 )
  {
    v2 = *(void **)(a1 + 32);
    if ( v2 )
      result = sub_1804B219C(v2);
  }
  if ( *(_QWORD *)a1 )
    return sub_1804B219C(*(LPVOID *)a1);
  return result;
}
