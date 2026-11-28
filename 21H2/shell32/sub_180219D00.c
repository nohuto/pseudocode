/*
 * XREFs of sub_180219D00 @ 0x180219D00
 * Callers:
 *     sub_1801051AC @ 0x1801051AC (sub_1801051AC.c)
 *     sub_18021AA64 @ 0x18021AA64 (sub_18021AA64.c)
 * Callees:
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_180220888 @ 0x180220888 (sub_180220888.c)
 */

__int64 __fastcall sub_180219D00(__int64 a1)
{
  char v2; // al
  unsigned int v3; // ecx

  if ( (*(_DWORD *)(a1 + 800) & 0x100) == 0 )
    return 0;
  if ( !(unsigned int)sub_180220888(a1) )
    return 0;
  v2 = sub_1800769C8(*(_QWORD *)(a1 + 1304));
  v3 = 1;
  if ( (v2 & 1) != 0 )
    return 0;
  return v3;
}
