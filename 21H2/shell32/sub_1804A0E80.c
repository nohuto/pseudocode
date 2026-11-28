/*
 * XREFs of sub_1804A0E80 @ 0x1804A0E80
 * Callers:
 *     sub_18049F704 @ 0x18049F704 (sub_18049F704.c)
 * Callees:
 *     sub_1804A0C94 @ 0x1804A0C94 (sub_1804A0C94.c)
 */

__int64 __fastcall sub_1804A0E80(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  const WCHAR *lpString2; // rbx
  const WCHAR *v7; // rdi
  LCID ThreadLocale; // eax

  v4 = a3;
  if ( !sub_1804A0C94(a1, *(const WCHAR **)(a1 + 8), a3, *(const WCHAR **)(a2 + 8)) )
  {
    lpString2 = *(const WCHAR **)(a2 + 8);
    v7 = *(const WCHAR **)(a1 + 8);
    ThreadLocale = GetThreadLocale();
    return (unsigned int)(CompareStringW(ThreadLocale, 1u, v7, -1, lpString2, -1) - 2);
  }
  return v4;
}
