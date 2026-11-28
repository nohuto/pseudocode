/*
 * XREFs of sub_1802ECC9C @ 0x1802ECC9C
 * Callers:
 *     sub_1802ECAC0 @ 0x1802ECAC0 (sub_1802ECAC0.c)
 *     sub_1802ECDA4 @ 0x1802ECDA4 (sub_1802ECDA4.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall sub_1802ECC9C(int a1)
{
  const WCHAR *v1; // rdx

  v1 = &pszStart;
  if ( !a1 )
    return L"Music";
  if ( a1 == 1 )
    return L"Video";
  return v1;
}
