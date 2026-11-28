/*
 * XREFs of sub_1802B61C0 @ 0x1802B61C0
 * Callers:
 *     sub_1802B6210 @ 0x1802B6210 (sub_1802B6210.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802B61C0(LPWSTR *ppwsz, WCHAR *psz)
{
  int v4; // eax

  CoTaskMemFree(*ppwsz);
  *ppwsz = 0LL;
  v4 = PathParseIconLocationW(psz);
  return sub_180106390(ppwsz, psz, v4);
}
