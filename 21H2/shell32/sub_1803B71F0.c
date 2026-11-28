/*
 * XREFs of sub_1803B71F0 @ 0x1803B71F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803B4D1C @ 0x1803B4D1C (sub_1803B4D1C.c)
 */

__int64 __fastcall sub_1803B71F0(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 & 1) != 0 && (a2 & 4) == 0 )
    return sub_1803B7158(*(_QWORD *)(a1 + 32));
  if ( !a2 )
    return sub_1803B4D1C(*(volatile signed __int32 **)(a1 + 32));
  return result;
}
