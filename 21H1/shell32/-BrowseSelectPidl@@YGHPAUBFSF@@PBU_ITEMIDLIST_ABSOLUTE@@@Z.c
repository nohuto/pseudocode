/*
 * XREFs of ?BrowseSelectPidl@@YGHPAUBFSF@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69ABC000
 * Callers:
 *     ?_BFSFSetSelectionA@@YGHPAUBFSF@@HJ@Z @ 0x69ABC76C (-_BFSFSetSelectionA@@YGHPAUBFSF@@HJ@Z.c)
 *     ?_BFSFSetSelectionW@@YGHPAUBFSF@@HJ@Z @ 0x69ABC7EE (-_BFSFSetSelectionW@@YGHPAUBFSF@@HJ@Z.c)
 * Callees:
 *     _ILGetNext@4 @ 0x698EE3D0 (_ILGetNext@4.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z @ 0x69ABC681 (-_BFSFGetIDListFromTreeItem@@YGPAU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAU_TREEITEM@@@Z.c)
 */

int __fastcall BrowseSelectPidl(int a1, const ITEMIDLIST *a2)
{
  int v2; // ebx
  int v3; // esi
  int v4; // edi
  char *v5; // eax
  const ITEMIDLIST *v6; // eax
  LPITEMIDLIST v7; // eax
  int i; // eax
  const ITEMIDLIST *v9; // eax
  BOOL v10; // esi
  bool v11; // zf
  WPARAM v13; // [esp-8h] [ebp-28h]
  WPARAM v14; // [esp-8h] [ebp-28h]
  WPARAM v15; // [esp-8h] [ebp-28h]
  WPARAM v16; // [esp-8h] [ebp-28h]
  LPARAM v17; // [esp+0h] [ebp-20h]
  LPARAM v18; // [esp+0h] [ebp-20h]
  HWND v19; // [esp+0h] [ebp-20h]
  LPARAM v20; // [esp+0h] [ebp-20h]
  HWND v21; // [esp+0h] [ebp-20h]
  struct _TREEITEM *v22; // [esp+4h] [ebp-1Ch]
  struct _TREEITEM *v23; // [esp+4h] [ebp-1Ch]
  ITEMIDLIST *pv; // [esp+Ch] [ebp-14h]
  ITEMIDLIST *pidl2; // [esp+18h] [ebp-8h]
  unsigned __int16 *v28; // [esp+1Ch] [ebp-4h]

  v2 = 0;
  v3 = a1;
  pidl2 = 0;
  v28 = 0;
  v4 = SendMessageW((HWND)*(_DWORD *)(a1 + 36), 0x110Au, 4uLL, v17);
  if ( v4 )
  {
LABEL_2:
    HIDWORD(v13) = v4;
    LODWORD(v13) = 2;
    SendMessageW(*(HWND *)(v3 + 36), 0x1102u, v13, v18);
    v28 = (unsigned __int16 *)_BFSFGetIDListFromTreeItem(v19, v22);
    if ( v28 )
    {
      v5 = (char *)ILClone(a2);
      pidl2 = (ITEMIDLIST *)v5;
      if ( v5 )
      {
        v6 = (const ITEMIDLIST *)_ILIsParent(v28, v5, 0);
        if ( v6 )
        {
          if ( v6->mkid.cb )
          {
            v7 = ILGetNext(v6);
            if ( v7 )
            {
              HIDWORD(v14) = v4;
              v7->mkid.cb = 0;
              LODWORD(v14) = 4;
              for ( i = SendMessageW((HWND)*(_DWORD *)(v3 + 36), 0x110Au, v14, v20);
                    ;
                    i = SendMessageW((HWND)*(_DWORD *)(a1 + 36), 0x110Au, v15, v18) )
              {
                v4 = i;
                if ( !i )
                  break;
                v9 = (const ITEMIDLIST *)_BFSFGetIDListFromTreeItem(v21, v23);
                pv = (ITEMIDLIST *)v9;
                if ( !v9 )
                {
                  v4 = 0;
LABEL_14:
                  if ( !v4 )
                    break;
                  CoTaskMemFree(v28);
                  CoTaskMemFree(pidl2);
                  goto LABEL_2;
                }
                v10 = ILIsEqual(v9, pidl2);
                CoTaskMemFree(pv);
                v11 = !v10;
                v3 = a1;
                if ( !v11 )
                  goto LABEL_14;
                HIDWORD(v15) = v4;
                LODWORD(v15) = 1;
              }
            }
          }
          else
          {
            HIDWORD(v16) = v4;
            LODWORD(v16) = 9;
            SendMessageW(*(HWND *)(v3 + 36), 0x110Bu, v16, v20);
            v2 = 1;
          }
        }
      }
    }
  }
  CoTaskMemFree(v28);
  CoTaskMemFree(pidl2);
  return v2;
}
