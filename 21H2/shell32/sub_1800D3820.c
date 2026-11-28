/*
 * XREFs of sub_1800D3820 @ 0x1800D3820
 * Callers:
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     sub_1801D75AC @ 0x1801D75AC (sub_1801D75AC.c)
 *     sub_18021E430 @ 0x18021E430 (sub_18021E430.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800D3820(unsigned __int16 *a1, _WORD *a2)
{
  unsigned __int16 v2; // r11
  unsigned int v4; // eax
  unsigned __int16 *i; // r10
  int v6; // ecx

  v2 = *a1;
  v4 = 314159269;
  for ( i = a1; *i; v4 ^= v6 + (v4 >> 2) + 2080 * v4 )
  {
    ++i;
    v6 = v2;
    v2 = *i;
  }
  if ( a2 )
    *a2 = i - a1;
  return v4 & 0x7FFFFFFF;
}
