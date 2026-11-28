/*
 * XREFs of sub_18050B04C @ 0x18050B04C
 * Callers:
 *     sub_18050B320 @ 0x18050B320 (sub_18050B320.c)
 *     sub_18050B780 @ 0x18050B780 (sub_18050B780.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050B04C(LPCWSTR pszStr2)
{
  int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // rax

  v2 = StrCmpNICW(L"CLSID\\{", pszStr2, 7);
  v3 = 0;
  if ( !v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( pszStr2[v4] );
    if ( (unsigned int)v4 > 0x2E )
      return 1;
  }
  return v3;
}
