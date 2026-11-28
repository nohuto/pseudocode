/*
 * XREFs of ?PositionItemFromName@@YGXPAUIFolderView2@@PBGPAUIDataObject@@PBUtagPOINT@@@Z @ 0x69C084A1
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z @ 0x69C08E8B (-_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@@PBUtagPOINT@@H@Z @ 0x69C083D0 (-MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@.c)
 */

void __userpurge PositionItemFromName(
        const WCHAR *a1@<edx>,
        void *a2@<ecx>,
        struct IFolderView2 *a3,
        const unsigned __int16 *a4,
        struct IDataObject *a5,
        const struct tagPOINT *a6)
{
  int v8; // ecx
  ITEMIDLIST *v9; // edi
  const struct tagPOINT *v10; // [esp+0h] [ebp-24h]
  int v11; // [esp+4h] [ebp-20h]
  LPCITEMIDLIST ppidlLast; // [esp+14h] [ebp-10h] BYREF
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-Ch] BYREF
  void *ppv; // [esp+1Ch] [ebp-8h] BYREF

  SHChangeNotify(0, 0x1000u, 0, 0);
  SHSimpleIDListFromFindDataAndFlags(a1, v8, (LPITEMIDLIST *)&pidl);
  v9 = (ITEMIDLIST *)pidl;
  if ( pidl )
  {
    if ( SHBindToFolderIDListParentEx(0, pidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
    {
      MoveAndPositionItems(
        (int)ppv,
        a2,
        (struct IFolderView2 *)&ppidlLast,
        (struct IShellFolder *)1,
        (const struct _ITEMID_CHILD *const *)a3,
        (unsigned int)a4,
        (struct IDataObject *)0xFFFFFFFF,
        v10,
        v11);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(v9);
  }
}
