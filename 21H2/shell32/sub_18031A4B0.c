/*
 * XREFs of sub_18031A4B0 @ 0x18031A4B0
 * Callers:
 *     sub_180158590 @ 0x180158590 (sub_180158590.c)
 *     sub_18031A540 @ 0x18031A540 (sub_18031A540.c)
 * Callees:
 *     sub_18031C894 @ 0x18031C894 (sub_18031C894.c)
 */

__int64 __fastcall sub_18031A4B0(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = sub_18031C894(a1 - 32);
  if ( (int)result >= 0 )
    *a2 = *(_OWORD *)(a1 + 648);
  return result;
}
