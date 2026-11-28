/*
 * XREFs of sub_1802961D8 @ 0x1802961D8
 * Callers:
 *     sub_180296244 @ 0x180296244 (sub_180296244.c)
 *     sub_1803ACC88 @ 0x1803ACC88 (sub_1803ACC88.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

_WORD *__fastcall sub_1802961D8(__int64 a1)
{
  SIZE_T v1; // rdi
  __int16 v2; // si
  _WORD *v3; // rbx
  _WORD *v4; // rax

  v1 = a1 + 8;
  v2 = a1;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v4 = CoTaskMemAlloc(v1);
  v3 = v4;
  if ( v4 )
  {
    memset(v4, 0, v1);
    v3[2] = v2;
    *v3 = v1 - 2;
  }
  return v3;
}
