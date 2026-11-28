/*
 * XREFs of _SHPrepareMenuForDefcm@20 @ 0x6996A535
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 *     ?_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z @ 0x69CD98B0 (-_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge SHPrepareMenuForDefcm@<eax>(
        HMENU hMenu@<ecx>,
        UINT uPosition@<edx>,
        const WCHAR *a3@<esi>,
        char a4,
        unsigned int a5,
        int a6)
{
  int v7; // edx
  int MenuPosFromID; // esi
  int v11; // eax
  UINT_PTR v12; // [esp-Ch] [ebp-20h]
  UINT_PTR v13; // [esp-Ch] [ebp-20h]
  LPCWSTR v15; // [esp-4h] [ebp-18h]
  LPCWSTR v16; // [esp-4h] [ebp-18h]
  LPCWSTR v17; // [esp-4h] [ebp-18h]
  LPCWSTR v18; // [esp-4h] [ebp-18h]
  LPCWSTR v19; // [esp-4h] [ebp-18h]
  LPCWSTR v20; // [esp-4h] [ebp-18h]
  LPCWSTR v21; // [esp-4h] [ebp-18h]
  LPCWSTR v22; // [esp-4h] [ebp-18h]
  LPCWSTR v23; // [esp-4h] [ebp-18h]
  unsigned int uIDNewItem; // [esp+8h] [ebp-Ch]
  unsigned int uIDNewItem_4; // [esp+Ch] [ebp-8h]
  unsigned int v26; // [esp+10h] [ebp-4h]

  v7 = 0;
  if ( (a4 & 1) == 0 && a6 - 5 > a5 )
  {
    uIDNewItem = a6 - 2;
    MenuPosFromID = GetMenuPosFromID(hMenu, a6 - 2);
    v26 = a6 - 1;
    v11 = GetMenuPosFromID(hMenu, a6 - 1);
    if ( MenuPosFromID == -1 )
    {
      uIDNewItem_4 = a6 - 3;
      if ( v11 == -1 )
      {
        HIDWORD(v12) = L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}";
        LODWORD(v12) = a6 - 4;
        InsertMenuW(hMenu, uPosition, 0x400u, v12, a3);
        InsertMenuW(hMenu, uPosition, 0xC00u, __PAIR64__(L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}", uIDNewItem_4), v15);
        InsertMenuW(hMenu, uPosition, 0x400u, __PAIR64__(L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}", a6 - 4), v16);
        InsertMenuW(hMenu, uPosition, 0xC00u, __PAIR64__(L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}", v26), v17);
        InsertMenuW(hMenu, uPosition, 0x400u, __PAIR64__(L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}", a6 - 4), v18);
        InsertMenuW(hMenu, uPosition, 0xC00u, __PAIR64__(L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}", uIDNewItem_4), v19);
        InsertMenuW(hMenu, uPosition, 0x400u, __PAIR64__(L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}", a6 - 4), v20);
        InsertMenuW(hMenu, uPosition, 0xC00u, __PAIR64__(L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}", uIDNewItem), v21);
        InsertMenuW(hMenu, uPosition, 0x400u, __PAIR64__(L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}", a6 - 4), v22);
        return 1;
      }
      HIDWORD(v13) = &pszSubIdList;
      LODWORD(v13) = a6 - 3;
      InsertMenuW(hMenu, uPosition, 0xC00u, v13, a3);
      InsertMenuW(hMenu, uPosition, 0xC00u, __PAIR64__(&pszSubIdList, uIDNewItem), v23);
    }
    else if ( v11 == -1 )
    {
      InsertMenuW(hMenu, uPosition, 0xC00u, __PAIR64__(&pszSubIdList, v26), a3);
    }
    return 0;
  }
  return v7;
}
