/*
 * XREFs of sub_180529038 @ 0x180529038
 * Callers:
 *     sub_180529C78 @ 0x180529C78 (sub_180529C78.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180529038(const WCHAR **a1, const WCHAR *a2, LPCWCH *a3)
{
  const WCHAR *v4; // r8
  __int64 cchCount2; // rcx

  v4 = *a1;
  if ( !**a1 )
    return 1;
  cchCount2 = -1LL;
  do
    ++cchCount2;
  while ( v4[cchCount2] );
  return CompareStringEx(a2, 0x20010u, v4, cchCount2, *a3, cchCount2, 0LL, 0LL, 0LL) == 2;
}
