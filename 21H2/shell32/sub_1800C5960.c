/*
 * XREFs of sub_1800C5960 @ 0x1800C5960
 * Callers:
 *     sub_180501EC4 @ 0x180501EC4 (sub_180501EC4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800C5960(__int64 a1, char a2)
{
  char result; // al

  result = 0;
  if ( (a2 || *(_QWORD *)(a1 + 1480)) && (!*(_WORD *)(a1 + 40) || *(_BYTE *)(a1 + 584)) )
    return 1;
  return result;
}
