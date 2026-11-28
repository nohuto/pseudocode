/*
 * XREFs of ?_StrCmpLocaleW@CACString@@ABEHKPBGH0H@Z @ 0x69BA2C3D
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IAEXHH@Z @ 0x698EEBBB (-_StartCompletion@CAutoComplete@@IAEXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 *     ?CompareAllWords@CACString@@QAEHPBGPAVCACWordBreaker@@@Z @ 0x69C550D1 (-CompareAllWords@CACString@@QAEHPBGPAVCACWordBreaker@@@Z.c)
 *     ?CompareSortingIndex@CACString@@QBEHABV1@@Z @ 0x69C55189 (-CompareSortingIndex@CACString@@QBEHABV1@@Z.c)
 *     ?_DpaCompare@CACBackgroundJob@@KGHPBX0J@Z @ 0x69C55950 (-_DpaCompare@CACBackgroundJob@@KGHPBX0J@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z @ 0x69C55A4F (-_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CACString::_StrCmpLocaleW(
        CACString *this,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  LCID ThreadLocale; // eax
  int v7; // eax

  ThreadLocale = GetThreadLocale();
  v7 = CompareStringW(ThreadLocale, dwCmpFlags, lpString1, cchCount1, lpString2, cchCount2);
  if ( !v7 )
    v7 = CompareStringW(0x800u, dwCmpFlags, lpString1, cchCount1, lpString2, cchCount2);
  return v7 - 2;
}
