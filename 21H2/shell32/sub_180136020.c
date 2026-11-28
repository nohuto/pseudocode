/*
 * XREFs of sub_180136020 @ 0x180136020
 * Callers:
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_180136020(_WORD *a1, unsigned int a2)
{
  do
  {
    *--a1 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 );
  return a1;
}
