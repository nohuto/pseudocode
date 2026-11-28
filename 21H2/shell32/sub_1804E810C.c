/*
 * XREFs of sub_1804E810C @ 0x1804E810C
 * Callers:
 *     sub_1804E6178 @ 0x1804E6178 (sub_1804E6178.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804E810C(LPCWCH lpString2)
{
  return CompareStringOrdinal(L"ms-resource:///", 12, lpString2, 12, 1) == 2;
}
