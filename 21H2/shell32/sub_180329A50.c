/*
 * XREFs of sub_180329A50 @ 0x180329A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180336198 @ 0x180336198 (sub_180336198.c)
 *     sub_1803361F8 @ 0x1803361F8 (sub_1803361F8.c)
 *     sub_180336500 @ 0x180336500 (sub_180336500.c)
 *     sub_180336558 @ 0x180336558 (sub_180336558.c)
 *     sub_18033678C @ 0x18033678C (sub_18033678C.c)
 *     sub_1803368F8 @ 0x1803368F8 (sub_1803368F8.c)
 */

__int64 __fastcall sub_180329A50(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rdi
  __int64 result; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(void **)(a3 + 8);
  v4 = a1 - 48;
  if ( v3 == off_1806FF3D0 )
  {
    if ( !*(_BYTE *)(a3 + 32) )
      *(_BYTE *)(a1 + 497) = 0;
  }
  else if ( v3 == off_1806FF3D8 )
  {
    *(_BYTE *)(a1 + 497) = 1;
  }
  v8 = 0;
  result = sub_180336558(v4, a3, &v8);
  if ( v8
    || (_BYTE)result
    || (result = sub_18033678C(v4, a2, a3), (_BYTE)result)
    || (result = sub_1803361F8(v4, a3), (_BYTE)result)
    || (result = sub_1803368F8(v4, a3), (_BYTE)result)
    || (result = sub_180336198(v4, a3), (_BYTE)result)
    || (result = sub_180336500(v4, a3), (_BYTE)result) )
  {
    *(_BYTE *)(a3 + 16) = 1;
  }
  return result;
}
