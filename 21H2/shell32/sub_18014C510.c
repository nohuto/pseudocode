/*
 * XREFs of sub_18014C510 @ 0x18014C510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014C444 @ 0x18014C444 (sub_18014C444.c)
 */

__int64 __fastcall sub_18014C510(__int64 a1, int a2, bool *a3)
{
  __int64 v4; // rcx
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v4 = a1 + 16;
  if ( !a1 )
    v4 = 40LL;
  *a3 = sub_18014C444(v4, (__int64)&v6);
  return 0LL;
}
