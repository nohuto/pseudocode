/*
 * XREFs of ?FindApplet@CTaskXmlFile@@SGHPBG0J@Z @ 0x698D2900
 * Callers:
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QBEHPBVCTaskXmlFile@@HP6GH00J@ZJI@Z @ 0x69C1003D (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QBEHPBVCTaskXmlFile@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CTaskXmlFile::FindApplet(void *p1, const WCHAR *p2, LPARAM lParam)
{
  return CompareStringOrdinal(p2, -1, (LPCWCH)lParam, -1, 1) - 2;
}
