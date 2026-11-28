/*
 * XREFs of sub_1803BEA98 @ 0x1803BEA98
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_180477458 @ 0x180477458 (sub_180477458.c)
 *     sub_1804776D8 @ 0x1804776D8 (sub_1804776D8.c)
 * Callees:
 *     sub_1800FD38C @ 0x1800FD38C (sub_1800FD38C.c)
 */

__int64 __fastcall sub_1803BEA98(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax

  v2 = sub_1800FD38C(a1, a2);
  v4 = v2;
  if ( v2 )
  {
    v5 = *(_QWORD *)(v2 + 8);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 48));
      return *(_QWORD *)(v4 + 8);
    }
  }
  return v3;
}
