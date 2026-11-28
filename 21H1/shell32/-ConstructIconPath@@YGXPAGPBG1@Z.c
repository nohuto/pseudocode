/*
 * XREFs of ?ConstructIconPath@@YGXPAGPBG1@Z @ 0x69C6DEFF
 * Callers:
 *     ?GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@PAUIPersistFile@@@Z @ 0x69C6F8BE (-GroupItem_GetLinkInfo@@YGHPBGPAUGROUPITEM@@PBU_ITEMID_CHILD@@PAUIShellFolder@@PAUIShellLinkW@@P.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _FindExecutableW@12 @ 0x69AA1B20 (_FindExecutableW@12.c)
 */

void __userpurge ConstructIconPath(
        unsigned __int16 *a1@<edx>,
        WCHAR *a2@<ecx>,
        LPCWSTR lpDirectory,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  unsigned int v6; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-210h]
  WCHAR pszPath[260]; // [esp+8h] [ebp-20Ch] BYREF

  StringCchCopyW(260, (char *)pszPath, a1, v6, v7);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  FindExecutableW(pszPath, lpDirectory, a2);
}
