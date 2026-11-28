/*
 * XREFs of sub_180346E40 @ 0x180346E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EF3E0 @ 0x1801EF3E0 (sub_1801EF3E0.c)
 *     sub_1803478F4 @ 0x1803478F4 (sub_1803478F4.c)
 */

__int64 __fastcall sub_180346E40(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  result = sub_1801EF3E0(a2, (__int64)&off_1805F91F0, &v6);
  v5 = 0LL;
  if ( (int)result >= 0 )
  {
    if ( v6 )
    {
      return 2147500037LL;
    }
    else
    {
      LOBYTE(v5) = (*(_DWORD *)(a2 + 4) & 0x50000000) == 0;
      return sub_1803478F4(a1 - 16, v5);
    }
  }
  return result;
}
