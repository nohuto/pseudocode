/*
 * XREFs of sub_180328560 @ 0x180328560
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_180330E04 @ 0x180330E04 (sub_180330E04.c)
 *     sub_18033A828 @ 0x18033A828 (sub_18033A828.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180328560(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 56;
  v5 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v5, a2, 6u) )
  {
    LOBYTE(v3) = 1;
    if ( (int)sub_18033A828(v2, v3) >= 0 )
      sub_180330E04(v2);
  }
  return sub_18032BEE0(v5);
}
