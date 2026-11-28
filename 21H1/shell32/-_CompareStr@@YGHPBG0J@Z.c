/*
 * XREFs of ?_CompareStr@@YGHPBG0J@Z @ 0x69C4F190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall _CompareStr(const WCHAR *p1, const WCHAR *p2, LPARAM lParam)
{
  return StrCmpW(p1, p2);
}
