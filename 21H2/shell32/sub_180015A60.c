/*
 * XREFs of sub_180015A60 @ 0x180015A60
 * Callers:
 *     sub_1800159D0 @ 0x1800159D0 (sub_1800159D0.c)
 * Callees:
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 */

__int64 __fastcall sub_180015A60(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = sub_180015A98(*(_QWORD *)(a1 + 272));
  v3 = 0;
  if ( v2 <= 0 )
    return *(_BYTE *)(a1 + 337) == 0;
  return v3;
}
