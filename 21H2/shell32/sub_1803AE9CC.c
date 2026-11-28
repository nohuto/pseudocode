/*
 * XREFs of sub_1803AE9CC @ 0x1803AE9CC
 * Callers:
 *     sub_1800DABE0 @ 0x1800DABE0 (sub_1800DABE0.c)
 *     sub_1803AD410 @ 0x1803AD410 (sub_1803AD410.c)
 *     sub_1803AE1A0 @ 0x1803AE1A0 (sub_1803AE1A0.c)
 *     sub_1803AEA10 @ 0x1803AEA10 (sub_1803AEA10.c)
 * Callees:
 *     sub_180069930 @ 0x180069930 (sub_180069930.c)
 */

__int64 __fastcall sub_1803AE9CC(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax

  v4 = *(volatile signed __int32 **)(a1 + 128);
  if ( v4 )
    result = sub_180069930(v4);
  *(_QWORD *)(a1 + 128) = a2;
  if ( a2 )
    *(_QWORD *)(a2 + 120) = a1;
  return result;
}
