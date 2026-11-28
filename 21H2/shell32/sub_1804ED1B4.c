/*
 * XREFs of sub_1804ED1B4 @ 0x1804ED1B4
 * Callers:
 *     sub_1804E7418 @ 0x1804E7418 (sub_1804E7418.c)
 *     sub_1804EC5C8 @ 0x1804EC5C8 (sub_1804EC5C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804ED1B4(LPCWSTR pszStr1)
{
  unsigned int v3; // edi
  LPCWSTR *v4; // r14
  int v5; // ebp

  if ( *pszStr1 == 46 )
    return 1LL;
  v3 = 0;
  v4 = (LPCWSTR *)&off_1805FDA40;
  v5 = 0;
  do
  {
    if ( v5 )
      break;
    if ( !StrCmpICW(pszStr1, *v4) )
      v3 = 1;
    v5 = 1;
    ++v4;
  }
  while ( !v3 );
  return v3;
}
