/*
 * XREFs of sub_180122360 @ 0x180122360
 * Callers:
 *     sub_180122EC8 @ 0x180122EC8 (sub_180122EC8.c)
 * Callees:
 *     sub_180040590 @ 0x180040590 (sub_180040590.c)
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 *     unknown_libname_669 @ 0x180122584 (unknown_libname_669.c)
 *     sub_18023B164 @ 0x18023B164 (sub_18023B164.c)
 *     sub_18023B184 @ 0x18023B184 (sub_18023B184.c)
 */

__int64 *__fastcall sub_180122360(__int64 *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbp
  void *v14; // rbx

  v4 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < a2 )
    sub_18023B164();
  v7 = a1[3];
  v8 = a2 + v4;
  v9 = sub_180040590((__int64)a1, a2 + v4);
  v11 = sub_18023B184(v10, v9 + 1);
  a1[2] = v8;
  v13 = v11;
  a1[3] = v9;
  if ( v7 < 8 )
  {
    unknown_libname_669(v12, v11, a1, v4, a4);
  }
  else
  {
    v14 = (void *)*a1;
    unknown_libname_669(v12, v11, *a1, v4, a4);
    sub_180120238(v14, 2 * v7 + 2);
  }
  *a1 = v13;
  return a1;
}
