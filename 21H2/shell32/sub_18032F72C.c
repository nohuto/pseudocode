/*
 * XREFs of sub_18032F72C @ 0x18032F72C
 * Callers:
 *     sub_180324504 @ 0x180324504 (sub_180324504.c)
 *     sub_18033227C @ 0x18033227C (sub_18033227C.c)
 * Callees:
 *     unknown_libname_942 @ 0x180323124 (unknown_libname_942.c)
 *     sub_18032C8EC @ 0x18032C8EC (sub_18032C8EC.c)
 */

__int64 __fastcall sub_18032F72C(__int64 a1)
{
  void **v1; // rbx
  _QWORD *v2; // rcx
  __int64 result; // rax

  v1 = (void **)(a1 + 328);
  v2 = *(_QWORD **)(a1 + 328);
  if ( v2 )
  {
    sub_18032C8EC(v2);
    return unknown_libname_942(v1);
  }
  return result;
}
