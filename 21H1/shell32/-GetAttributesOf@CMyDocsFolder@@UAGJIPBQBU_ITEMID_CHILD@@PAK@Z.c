/*
 * XREFs of ?GetAttributesOf@CMyDocsFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B53EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetFolder@CMyDocsFolder@@AAEJXZ @ 0x69B5455E (-_GetFolder@CMyDocsFolder@@AAEJXZ.c)
 *     ?_GetRealMyDocsAttributes@CMyDocsFolder@@AAEKK@Z @ 0x69B54667 (-_GetRealMyDocsAttributes@CMyDocsFolder@@AAEKK@Z.c)
 *     ?_WhoIsCalling@CMyDocsFolder@@AAE?AW4CALLING_APP_TYPE@@XZ @ 0x69B5472B (-_WhoIsCalling@CMyDocsFolder@@AAE-AW4CALLING_APP_TYPE@@XZ.c)
 */

int __stdcall CMyDocsFolder::GetAttributesOf(
        CMyDocsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  int Folder; // ebx
  CMyDocsFolder *v6; // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int, DWORD, unsigned int *); // ecx
  unsigned int pvData; // [esp+10h] [ebp-Ch] BYREF
  DWORD pcbData; // [esp+14h] [ebp-8h] BYREF

  pcbData = (DWORD)a3;
  if ( IsSelf(a2, a3) )
  {
    v4 = *a4;
    pvData = -258997892;
    Folder = 0;
    pcbData = 4;
    SHRegGetValueW(
      HKEY_CLASSES_ROOT,
      L"CLSID\\{450d8fba-ad25-11d0-98a8-0800361b1103}\\ShellFolder",
      L"Attributes",
      16,
      0,
      &pvData,
      &pcbData);
    *a4 = pvData;
    if ( (v4 & 0x20040) != 0 )
      *a4 |= CMyDocsFolder::_GetRealMyDocsAttributes(v6, (unsigned int)v6);
    if ( CMyDocsFolder::_WhoIsCalling((char *)this - 4) == 2 )
      *a4 &= 0xEFAFFFBF;
    if ( SHRestrictionLookup(
           1073741913,
           0,
           &dword_69803420,
           &g_rgRestrictionItemValues,
           156,
           &g_lRestrictionsVersionNumber) )
    {
      *a4 &= ~0x40u;
    }
  }
  else
  {
    Folder = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 4));
    if ( Folder >= 0 )
    {
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, DWORD, unsigned int *))(**((_DWORD **)this + 4) + 36);
      return v7(v7, *((_DWORD *)this + 4), a2, pcbData, a4);
    }
  }
  return Folder;
}
