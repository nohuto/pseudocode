/*
 * XREFs of ?GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z @ 0x698B52CC
 * Callers:
 *     ?GetPropertyBag@CExplorerBrowser@@UAGJKABU_GUID@@PAPAX@Z @ 0x6996AAF0 (-GetPropertyBag@CExplorerBrowser@@UAGJKABU_GUID@@PAPAX@Z.c)
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUFOLDERSETTINGS@@@Z @ 0x69AB17C7 (-_DetermineInitialViewMode@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAUFOLDERSETTINGS@@.c)
 * Callees:
 *     ?DoesPidlRoam@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698B53B8 (-DoesPidlRoam@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z @ 0x698B5468 (-GetTopViewSubKey@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGIPAH@Z.c)
 *     ?GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z @ 0x698CA3A8 (-GetShellFolderType@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_GUID@@@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetBrowserSettingsPropertyBag@<eax>(
        int a1@<edx>,
        const ITEMIDLIST *a2@<ecx>,
        DWORD dwFlags,
        IID *a4,
        void **a5,
        const struct _GUID *a6,
        void **a7)
{
  const struct _ITEMIDLIST_ABSOLUTE *v7; // ecx
  HRESULT result; // eax
  DWORD v9; // ebx
  const ITEMIDLIST *v10; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v11; // [esp+0h] [ebp-448h]
  unsigned int v12; // [esp+0h] [ebp-448h]
  const struct _ITEMIDLIST_ABSOLUTE *v13; // [esp+0h] [ebp-448h]
  struct _GUID *v14; // [esp+4h] [ebp-444h]
  int *v15; // [esp+4h] [ebp-444h]
  unsigned __int16 v16[2]; // [esp+Ch] [ebp-43Ch] BYREF
  int v17; // [esp+10h] [ebp-438h]
  const ITEMIDLIST *v18; // [esp+14h] [ebp-434h]
  void **ppv; // [esp+18h] [ebp-430h]
  IID *riid; // [esp+1Ch] [ebp-42Ch]
  GUID v21; // [esp+20h] [ebp-428h]
  char v22[520]; // [esp+30h] [ebp-418h] BYREF
  WCHAR pszBagName[262]; // [esp+238h] [ebp-210h] BYREF

  v17 = a1;
  riid = a4;
  ppv = a5;
  v18 = a2;
  v21 = FOLDERTYPEID_Generic;
  GetShellFolderType(v11, v14);
  result = GetTopViewSubKey(v7, v16, v12, v15);
  if ( result >= 0 )
  {
    v9 = dwFlags;
    if ( *(_DWORD *)v16 )
      v9 = dwFlags & 0xFFFFFFF3 | 8;
    result = StringCchPrintfW(pszBagName, 0x104u, L"%s\\%s", v17, v22);
    if ( result >= 0 )
    {
      v10 = v18;
      if ( DoesPidlRoam(v13) )
        v9 |= 0x20u;
      return SHGetViewStatePropertyBag((v9 & 8) == 0 ? v10 : 0, pszBagName, v9, riid, ppv);
    }
  }
  return result;
}
