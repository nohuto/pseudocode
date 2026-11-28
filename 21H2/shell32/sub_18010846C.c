/*
 * XREFs of sub_18010846C @ 0x18010846C
 * Callers:
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1803D0710 @ 0x1803D0710 (sub_1803D0710.c)
 *     sub_1804BD568 @ 0x1804BD568 (sub_1804BD568.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18010846C(__int64 a1, DWORD a2, const WCHAR *a3, int a4, const WCHAR *lpString2, int cchCount2)
{
  LCID ThreadLocale; // eax
  int v10; // eax

  ThreadLocale = GetThreadLocale();
  v10 = CompareStringW(ThreadLocale, a2, a3, a4, lpString2, cchCount2);
  if ( !v10 )
    v10 = CompareStringW(0x800u, a2, a3, a4, lpString2, cchCount2);
  return (unsigned int)(v10 - 2);
}
