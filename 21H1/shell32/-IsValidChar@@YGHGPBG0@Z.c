/*
 * XREFs of ?IsValidChar@@YGHGPBG0@Z @ 0x69C9BC07
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YGJPAUIItemNameLimits@@PAG@Z @ 0x69C9B7F4 (-CheckCharsAndReplaceIfNecessary@@YGJPAUIItemNameLimits@@PAG@Z.c)
 *     ?GetValidSubstitute@@YGGPBG0@Z @ 0x69C9BB4B (-GetValidSubstitute@@YGGPBG0@Z.c)
 * Callees:
 *     <none>
 */

BOOL __userpurge IsValidChar@<eax>(
        const WCHAR *a1@<edx>,
        WCHAR a2@<cx>,
        PCWSTR pszStart,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  return (!a1 || StrChrW(a1, a2)) && (!pszStart || !StrChrW(pszStart, a2));
}
