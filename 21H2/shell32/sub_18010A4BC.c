/*
 * XREFs of sub_18010A4BC @ 0x18010A4BC
 * Callers:
 *     sub_180103F28 @ 0x180103F28 (sub_180103F28.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18010A4BC(LPCWSTR *a1, const WCHAR **a2)
{
  const WCHAR *v2; // rdx

  v2 = *a2;
  if ( *a1 == v2 )
    return 0;
  else
    return StrCmpICW(*a1, v2);
}
