/*
 * XREFs of ?CreateMoveCopyList@@YGHPAUHDROP__@@PAXPAPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C07955
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP__@@@Z @ 0x69C0ACF7 (-_MoveSelectIcons@CFSDropTargetHelper@@AAEXPAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAXPBGPAUHDROP_.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6991388B (-SHSimpleIDListFromFindDataAndFlags@@YGJPBGPBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PAPAU_IT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 *     ?_MapName@@YGXPAXPAGH@Z @ 0x69C0A6BA (-_MapName@@YGXPAXPAGH@Z.c)
 */

unsigned int __userpurge CreateMoveCopyList@<eax>(
        void *a1@<ecx>,
        ITEMIDLIST *a2,
        void *a3,
        struct _ITEMIDLIST_ABSOLUTE ***a4)
{
  unsigned int FileAorW; // esi
  HLOCAL v6; // eax
  int v7; // edi
  LPITEMIDLIST v8; // esi
  void *v9; // ecx
  int v10; // ecx
  SIZE_T v12; // [esp-4h] [ebp-228h]
  unsigned __int16 *v13; // [esp+0h] [ebp-224h]
  int v14; // [esp+4h] [ebp-220h]
  unsigned int v15; // [esp+Ch] [ebp-218h]
  LPITEMIDLIST v16; // [esp+14h] [ebp-210h] BYREF
  WCHAR v17[260]; // [esp+18h] [ebp-20Ch] BYREF

  v16 = a2;
  FileAorW = 0;
  *(_DWORD *)&a2->mkid.cb = 0;
  if ( a1 )
  {
    FileAorW = DragQueryFileAorW(a1, -1, 0, 0, 0, 0);
    v15 = FileAorW;
    LODWORD(v12) = 4 * FileAorW;
    v6 = LocalAlloc(0x40u, v12);
    *(_DWORD *)&a2->mkid.cb = v6;
    if ( v6 )
    {
      v7 = FileAorW - 1;
      if ( (int)(FileAorW - 1) >= 0 )
      {
        v8 = v16;
        do
        {
          DragQueryFileAorW(a1, v7, (CHAR *)v17, 260, 0, 0);
          _MapName(v9, v13, v14);
          SHSimpleIDListFromFindDataAndFlags(v17, v10, &v16);
          *(_DWORD *)(*(_DWORD *)&v8->mkid.cb + 4 * v7--) = v16;
        }
        while ( v7 >= 0 );
        return v15;
      }
    }
  }
  return FileAorW;
}
