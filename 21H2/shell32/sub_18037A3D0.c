/*
 * XREFs of sub_18037A3D0 @ 0x18037A3D0
 * Callers:
 *     sub_180159800 @ 0x180159800 (sub_180159800.c)
 *     sub_180159810 @ 0x180159810 (sub_180159810.c)
 *     sub_180159820 @ 0x180159820 (sub_180159820.c)
 * Callees:
 *     sub_180249B14 @ 0x180249B14 (sub_180249B14.c)
 */

__int64 __fastcall sub_18037A3D0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 64);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180249B14((volatile signed __int32 *)(2 * v1 + 16));
}
