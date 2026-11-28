/*
 * XREFs of sub_18047B580 @ 0x18047B580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BA3D0 @ 0x1802BA3D0 (sub_1802BA3D0.c)
 *     sub_18047B804 @ 0x18047B804 (sub_18047B804.c)
 */

__int64 __fastcall sub_18047B580(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 result; // rax

  v2 = a2;
  v3 = a1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 && *(_WORD *)a2 == 15 )
  {
    result = sub_18047B804();
    if ( (int)result < 0 )
      return result;
    a2 = v2;
    a1 = v3;
  }
  return sub_1802BA3D0(a1, a2);
}
