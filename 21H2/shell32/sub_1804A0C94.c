/*
 * XREFs of sub_1804A0C94 @ 0x1804A0C94
 * Callers:
 *     sub_1804A0E80 @ 0x1804A0E80 (sub_1804A0E80.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804A0C94(__int64 a1, const WCHAR *a2, __int64 a3, const WCHAR *a4)
{
  int cchCount2; // ebx
  LCID ThreadLocale; // eax

  cchCount2 = lstrlenW(a2);
  if ( cchCount2 > lstrlenW(a4) )
  {
    return 0;
  }
  else
  {
    ThreadLocale = GetThreadLocale();
    return CompareStringW(ThreadLocale, 1u, a4, cchCount2, a2, cchCount2) == 2;
  }
}
