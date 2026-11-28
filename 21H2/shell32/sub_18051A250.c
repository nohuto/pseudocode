/*
 * XREFs of sub_18051A250 @ 0x18051A250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180252E00 @ 0x180252E00 (sub_180252E00.c)
 */

__int64 __fastcall sub_18051A250(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_180252E00(a1, a2, a3);
  if ( (_DWORD)result == 1 )
    return 2147500037LL;
  return result;
}
