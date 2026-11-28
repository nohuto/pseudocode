/*
 * XREFs of sub_1803AEA10 @ 0x1803AEA10
 * Callers:
 *     sub_1803AD410 @ 0x1803AD410 (sub_1803AD410.c)
 *     sub_1803AE1A0 @ 0x1803AE1A0 (sub_1803AE1A0.c)
 * Callees:
 *     sub_1803AE9CC @ 0x1803AE9CC (sub_1803AE9CC.c)
 */

__int64 __fastcall sub_1803AEA10(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 120) = a2;
  result = a2;
  if ( a2 )
    return sub_1803AE9CC(a2, a1);
  return result;
}
