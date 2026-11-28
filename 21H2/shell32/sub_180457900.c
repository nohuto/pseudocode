/*
 * XREFs of sub_180457900 @ 0x180457900
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

HRESULT __fastcall sub_180457900(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rbx

  v2 = a1 + 128;
  sub_180055200(a1 + 128);
  *(_QWORD *)(v2 + 8) = -1LL;
  *(_QWORD *)(v2 + 16) = -1LL;
  return SHStrDupW(a2, (LPWSTR *)v2);
}
