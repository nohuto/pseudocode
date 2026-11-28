/*
 * XREFs of ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A84E0
 * Callers:
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x1802A98A0 (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x1802A9958 (-_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z.c)
 * Callees:
 *     ILIsEqual @ 0x1800792B0 (ILIsEqual.c)
 *     ILClone @ 0x18007C7E0 (ILClone.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ILGetNext @ 0x18010DC30 (ILGetNext.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x1802A8FBC (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

__int64 __fastcall BrowseSelectPidl(HWND *a1, const ITEMIDLIST *a2)
{
  unsigned int v2; // edi
  ITEMIDLIST *v5; // rbp
  unsigned __int16 *v6; // r15
  struct _TREEITEM *v7; // rsi
  LPITEMIDLIST v8; // rax
  const ITEMIDLIST *v9; // rax
  LPITEMIDLIST v10; // rax
  WPARAM i; // r8
  const ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // r12
  BOOL v14; // ebx
  struct _TREEITEM *v15; // rax

  v2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = (struct _TREEITEM *)SendMessageW(a1[9], 0x110Au, 4uLL, 0LL);
  if ( v7 )
  {
LABEL_2:
    SendMessageW(a1[9], 0x1102u, 2uLL, (LPARAM)v7);
    v6 = (unsigned __int16 *)_BFSFGetIDListFromTreeItem(a1[9], v7);
    if ( v6 )
    {
      v8 = ILClone(a2);
      v5 = v8;
      if ( v8 )
      {
        v9 = (const ITEMIDLIST *)ILIsParent(v6, &v8->mkid.cb, 0);
        if ( v9 )
        {
          if ( v9->mkid.cb )
          {
            v10 = ILGetNext(v9);
            if ( v10 )
            {
              v10->mkid.cb = 0;
              for ( i = 4LL; ; i = 1LL )
              {
                v15 = (struct _TREEITEM *)SendMessageW(a1[9], 0x110Au, i, (LPARAM)v7);
                v7 = v15;
                if ( !v15 )
                  break;
                v12 = (const ITEMIDLIST *)_BFSFGetIDListFromTreeItem(a1[9], v15);
                v13 = (ITEMIDLIST *)v12;
                if ( !v12 )
                {
                  v7 = 0LL;
LABEL_14:
                  if ( !v7 )
                    break;
                  CoTaskMemFree(v6);
                  CoTaskMemFree(v5);
                  goto LABEL_2;
                }
                v14 = ILIsEqual(v12, v5);
                CoTaskMemFree(v13);
                if ( v14 )
                  goto LABEL_14;
              }
            }
          }
          else
          {
            SendMessageW(a1[9], 0x110Bu, 9uLL, (LPARAM)v7);
            v2 = 1;
          }
        }
      }
    }
  }
  CoTaskMemFree(v6);
  CoTaskMemFree(v5);
  return v2;
}
