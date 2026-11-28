/*
 * XREFs of sub_1800E12F0 @ 0x1800E12F0
 * Callers:
 *     sub_1800E0BC4 @ 0x1800E0BC4 (sub_1800E0BC4.c)
 *     sub_1800E11A0 @ 0x1800E11A0 (sub_1800E11A0.c)
 *     sub_1800E5320 @ 0x1800E5320 (sub_1800E5320.c)
 *     sub_18015A9B0 @ 0x18015A9B0 (sub_18015A9B0.c)
 *     sub_18015A9C0 @ 0x18015A9C0 (sub_18015A9C0.c)
 *     sub_18015A9D0 @ 0x18015A9D0 (sub_18015A9D0.c)
 *     sub_18015A9E0 @ 0x18015A9E0 (sub_18015A9E0.c)
 *     sub_18015A9F0 @ 0x18015A9F0 (sub_18015A9F0.c)
 *     sub_18015AA00 @ 0x18015AA00 (sub_18015AA00.c)
 * Callees:
 *     sub_1805402FC @ 0x1805402FC (sub_1805402FC.c)
 */

HRESULT __fastcall sub_1800E12F0(char *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(a1, &stru_1805ADB30, a2, a3);
  if ( result < 0 )
    return sub_1805402FC(a1 + 40, a2, a3);
  return result;
}
