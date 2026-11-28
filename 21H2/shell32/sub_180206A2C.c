/*
 * XREFs of sub_180206A2C @ 0x180206A2C
 * Callers:
 *     sub_180164D0E @ 0x180164D0E (sub_180164D0E.c)
 *     sub_180207AFF @ 0x180207AFF (sub_180207AFF.c)
 * Callees:
 *     sub_18011235C @ 0x18011235C (sub_18011235C.c)
 */

int __fastcall sub_180206A2C(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_18011235C(*(_QWORD *)a1);
  }
  return result;
}
