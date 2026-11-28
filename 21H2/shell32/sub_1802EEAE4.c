/*
 * XREFs of sub_1802EEAE4 @ 0x1802EEAE4
 * Callers:
 *     sub_1800F8ED8 @ 0x1800F8ED8 (sub_1800F8ED8.c)
 *     sub_1800FA134 @ 0x1800FA134 (sub_1800FA134.c)
 *     sub_180295700 @ 0x180295700 (sub_180295700.c)
 *     sub_1802F07F0 @ 0x1802F07F0 (sub_1802F07F0.c)
 *     sub_1803DAB38 @ 0x1803DAB38 (sub_1803DAB38.c)
 * Callees:
 *     sub_1802EEDC8 @ 0x1802EEDC8 (sub_1802EEDC8.c)
 */

char __fastcall sub_1802EEAE4(__int64 a1, __int64 a2, const WCHAR *a3)
{
  char v6; // si

  v6 = 1;
  if ( (unsigned int)SHCORE_190(&unk_180625500) )
  {
    if ( a1
      && (unsigned int)IsNameListedUnderKey(
                         a1,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
      || a3
      && ((unsigned int)IsNameListedUnderKey(
                          a3,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
       || (unsigned __int8)sub_1802EEDC8(a3))
      || a2
      && (unsigned int)IsNameListedUnderKey(
                         a2,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl") )
    {
      return 0;
    }
  }
  else if ( (unsigned int)SHCORE_190(&unk_1806254F0)
         && (!a1
          || !(unsigned int)IsNameListedUnderKey(
                              a1,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl"))
         && (!a3
          || !(unsigned int)IsNameListedUnderKey(
                              a3,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")
          && !(unsigned __int8)sub_1802EEDC8(a3))
         && (!a2
          || !(unsigned int)IsNameListedUnderKey(
                              a2,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")) )
  {
    return 0;
  }
  return v6;
}
