/*
 * XREFs of ?_CreateSearchOnAnyFolder@CDefView@@AAEJPAUIShellItem@@U_GUID@@ABU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49FA2
 * Callers:
 *     ?_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A47CAD (-_AddSubfolderTryHarderItem@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A49BE0 (-_CreateGroupFolderSearchItem@CDefView@@AAEJPAUIItem@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AAEJABU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A4A20E (-_CreateStackedIDList@CDefView@@AAEJABU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _FindIDListbyFilterFlags@16 @ 0x698CB4A2 (_FindIDListbyFilterFlags@16.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _CreateSearchOnAnyFolder@40 @ 0x69CB8FE4 (_CreateSearchOnAnyFolder@40.c)
 */

HRESULT __thiscall CDefView::_CreateSearchOnAnyFolder(
        IUnknown **this,
        IUnknown *punk,
        int a3,
        int a4,
        IUnknown *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v10; // ecx
  HRESULT SearchOnAnyFolder; // esi
  LPITEMIDLIST v12; // eax
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-18h] BYREF
  IUnknown *ppunk[4]; // [esp+18h] [ebp-14h] BYREF
  int v16; // [esp+28h] [ebp-4h]

  ppunk[0] = a5;
  ppidl = 0;
  a5->__vftable = 0;
  v16 = 0;
  SearchOnAnyFolder = SHGetIDListFromObject(punk, &ppidl);
  if ( SearchOnAnyFolder >= 0 )
  {
    SearchOnAnyFolder = CreateSearchOnAnyFolder(ppidl, a3, a4, g_hinst, v10, ppunk[0], a6, a7, a8, a9);
    if ( SearchOnAnyFolder >= 0 )
    {
      ppunk[0] = 0;
      LOBYTE(v16) = 1;
      if ( FindIDListbyFilterFlags(this[103], 0, ppunk) >= 0 )
        IUnknown_Set(this + 169, ppunk[0]);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppunk);
    }
  }
  v16 = 2;
  v12 = ppidl;
  ppidl = 0;
  CoTaskMemFree(v12);
  return SearchOnAnyFolder;
}
