/*
 * XREFs of _SHGetUIObjectOfItem@20 @ 0x69900548
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z @ 0x698FF2F8 (-Initialize@CDefFolderMenu@@QAEJPBUDEFCONTEXTMENU@@@Z.c)
 *     _SHGetUIObjectOf@16 @ 0x6997503E (_SHGetUIObjectOf@16.c)
 *     _AssocGetDetailsOfPropKeyEx@16 @ 0x699770A2 (_AssocGetDetailsOfPropKeyEx@16.c)
 *     ?GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB2E50 (-GetUIObjectOf@CResultsFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetUiObjectMap@@YGPBUUIOBJECTMAP@@ABU_GUID@@@Z @ 0x69A61BD4 (-_GetUiObjectMap@@YGPBUUIOBJECTMAP@@ABU_GUID@@@Z.c)
 */

int __fastcall SHGetUIObjectOfItem(void *a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  int v6; // eax
  int v7; // esi
  const struct UIOBJECTMAP *UiObjectMap; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-18h]
  unsigned int v11; // [esp+10h] [ebp-8h] BYREF

  v11 = a2;
  v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, unsigned int *, int, _DWORD, int))(*(_DWORD *)a1 + 40))(
         *(_DWORD *)(*(_DWORD *)a1 + 40),
         a1,
         a3,
         1,
         &v11,
         a4,
         0,
         a5);
  v7 = v6;
  if ( v6 == -2147467263 || v6 == -2147467262 )
  {
    UiObjectMap = _GetUiObjectMap(v10);
    if ( UiObjectMap && (v7 == -2147467263 || v7 == -2147467262) )
      return (*((int (__thiscall **)(_DWORD, void *, unsigned int, int, int))UiObjectMap + 1))(
               *((_DWORD *)UiObjectMap + 1),
               a1,
               v11,
               a4,
               a5);
  }
  return v7;
}
