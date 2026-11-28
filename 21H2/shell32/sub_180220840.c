/*
 * XREFs of sub_180220840 @ 0x180220840
 * Callers:
 *     sub_18020E820 @ 0x18020E820 (sub_18020E820.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_180220888 @ 0x180220888 (sub_180220888.c)
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 */

__int64 __fastcall sub_180220840(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = sub_1800768E0(*(_QWORD *)(a1 + 1304));
  if ( (*(_DWORD *)(a1 + 800) & 0x20000000) != 0 )
    return 0;
  v3 = 1;
  if ( (unsigned int)(v2 - 1) > 1 && (unsigned int)(v2 - 5) > 2 )
    return 0;
  return v3;
}
