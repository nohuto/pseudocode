/*
 * XREFs of sub_18057A758 @ 0x18057A758
 * Callers:
 *     sub_18050E6CC @ 0x18050E6CC (sub_18050E6CC.c)
 * Callees:
 *     sub_18008567C @ 0x18008567C (sub_18008567C.c)
 */

__int64 sub_18057A758()
{
  unsigned int v0; // ebx

  v0 = sub_18008567C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Search\\PrimaryProperties\\UnindexedLocations",
         L"SearchOnly",
         1);
  SHCORE_131(1LL);
  return v0;
}
