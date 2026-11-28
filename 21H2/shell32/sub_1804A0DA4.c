/*
 * XREFs of sub_1804A0DA4 @ 0x1804A0DA4
 * Callers:
 *     sub_18049F638 @ 0x18049F638 (sub_18049F638.c)
 *     sub_1804A0998 @ 0x1804A0998 (sub_1804A0998.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804A0DA4(const WCHAR **a1, const WCHAR **a2)
{
  const WCHAR *lpString2; // rbx
  const WCHAR *v3; // rdi
  LCID ThreadLocale; // eax

  lpString2 = *a2;
  v3 = *a1;
  ThreadLocale = GetThreadLocale();
  return (unsigned int)(CompareStringW(ThreadLocale, 1u, v3, -1, lpString2, -1) - 2);
}
