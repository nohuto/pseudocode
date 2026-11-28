/*
 * XREFs of sub_1803608E4 @ 0x1803608E4
 * Callers:
 *     sub_1800F4EE4 @ 0x1800F4EE4 (sub_1800F4EE4.c)
 * Callees:
 *     sub_1800F55F4 @ 0x1800F55F4 (sub_1800F55F4.c)
 */

__int64 __fastcall sub_1803608E4(__int64 a1, _WORD *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (((unsigned __int64)a2 - a1) & 0xFFFFFFFFFFFFFFFEuLL) == 6 && *a2 && !StrCmpNW_0((PCWSTR)(a1 + 2), L":\\", 2) )
    return (unsigned int)sub_1800F55F4(a3, 17, 1) != 0;
  return v3;
}
