/*
 * XREFs of sub_18052D89C @ 0x18052D89C
 * Callers:
 *     sub_18052E228 @ 0x18052E228 (sub_18052E228.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 */

__int64 sub_18052D89C()
{
  unsigned int v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( (int)sub_18003242C(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
              L"UseDefaultTile",
              0,
              &v1) < 0 )
    sub_18003242C(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
      L"UseDefaultTile",
      0,
      &v1);
  return v1;
}
