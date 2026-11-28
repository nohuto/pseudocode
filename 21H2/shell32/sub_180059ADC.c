/*
 * XREFs of sub_180059ADC @ 0x180059ADC
 * Callers:
 *     sub_180059A10 @ 0x180059A10 (sub_180059A10.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall sub_180059ADC(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int result; // eax

  v2 = *(_DWORD *)(a1 + 48);
  if ( a2 )
    result = v2 & 0xCFFFFFFF | 0x10000000;
  else
    result = v2 & 0xCFFFFFFF | 0x20000000;
  *(_DWORD *)(a1 + 48) = result;
  return result;
}
