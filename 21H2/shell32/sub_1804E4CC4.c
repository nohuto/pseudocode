/*
 * XREFs of sub_1804E4CC4 @ 0x1804E4CC4
 * Callers:
 *     sub_1804E4D14 @ 0x1804E4D14 (sub_1804E4D14.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1804E4CC4(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 1112)
    && !SystemParametersInfoW(0x15u, 0, (PVOID)(a1 + 564), ~(unsigned __int8)(a2 >> 5) & 2 | 1) )
  {
    return (unsigned int)sub_1800B4744();
  }
  return v2;
}
