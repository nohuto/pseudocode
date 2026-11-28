/*
 * XREFs of sub_18045D7FC @ 0x18045D7FC
 * Callers:
 *     sub_18045D5CC @ 0x18045D5CC (sub_18045D5CC.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall sub_18045D7FC(HINSTANCE a1, UINT a2, const WCHAR *a3, WCHAR *a4, int cchBufferMax)
{
  __int64 v5; // rbx
  const WCHAR *v7; // rdi

  v5 = -1LL;
  v7 = a3;
  do
    ++v5;
  while ( a3[v5] );
  LoadStringW(a1, a2, a4, cchBufferMax);
  if ( !StrCmpNCW(v7, a4, v5) )
    return a4;
  return (WCHAR *)v7;
}
