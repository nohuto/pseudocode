/*
 * XREFs of sub_180459F28 @ 0x180459F28
 * Callers:
 *     sub_18045A090 @ 0x18045A090 (sub_18045A090.c)
 * Callees:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 */

__int64 __fastcall sub_180459F28(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax
  __int64 *v4; // rcx

  v2 = (__int64 *)(a1 + 104);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( !*v2 )
    return 2147500037LL;
  result = sub_180055CD8(v2, &stru_180620D60, (LPVOID *)(a1 + 64), 1);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    if ( !*(_QWORD *)(a1 + 120) )
      return 2147500037LL;
    result = sub_180055CD8((__int64 *)(a1 + 120), &stru_18061F098, (LPVOID *)(a1 + 80), 1);
    if ( (int)result >= 0 )
    {
      v4 = (__int64 *)(a1 + 112);
      if ( *(_QWORD *)(a1 + 112) )
      {
        result = 2147500037LL;
        *(_QWORD *)(a1 + 72) = 0LL;
        if ( *v4 )
          return sub_180055CD8(v4, &stru_18061CBB8, (LPVOID *)(a1 + 72), 1);
      }
    }
  }
  return result;
}
