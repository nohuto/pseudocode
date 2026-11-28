/*
 * XREFs of sub_1804D0758 @ 0x1804D0758
 * Callers:
 *     sub_1804CF090 @ 0x1804CF090 (sub_1804CF090.c)
 *     sub_1804CFB94 @ 0x1804CFB94 (sub_1804CFB94.c)
 *     sub_1804CFD78 @ 0x1804CFD78 (sub_1804CFD78.c)
 *     sub_1804CFDF0 @ 0x1804CFDF0 (sub_1804CFDF0.c)
 *     sub_1804CFFDC @ 0x1804CFFDC (sub_1804CFFDC.c)
 *     sub_1804D0864 @ 0x1804D0864 (sub_1804D0864.c)
 *     sub_1804D0900 @ 0x1804D0900 (sub_1804D0900.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1804D0758(__int64 a1)
{
  BOOL v1; // eax
  unsigned int v2; // ecx

  v1 = ResetEvent(*(HANDLE *)(a1 + 136));
  v2 = 0;
  if ( !v1 )
    return (unsigned int)sub_1800B4744();
  return v2;
}
