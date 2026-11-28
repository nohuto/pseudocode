/*
 * XREFs of ?Next@CEnumFolderItemsMultiLevel@@UAGJKPAUtagVARIANT@@PAK@Z @ 0x69CC9290
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69959F62 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z @ 0x69CC770F (-CFolderItem_Create@@YGJPAVCFolder@@PBU_ITEMID_CHILD@@PAPAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z @ 0x69CC777E (-CFolderItem_CreateFromIDList@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAPAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MAEJIPAPAU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CC94C0 (-_EnsureItem@CFolderItemsMultiLevel@@MAEJIPAPAU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __stdcall CEnumFolderItemsMultiLevel::Next(
        CEnumFolderItemsMultiLevel *this,
        unsigned int a2,
        HWND__ *a3,
        unsigned int *a4)
{
  unsigned int *v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // edi
  const ITEMIDLIST **v8; // ebx
  const struct _ITEMID_CHILD *v9; // ecx
  int v10; // ebx
  HWND__ *v11; // ecx
  const struct _ITEMID_CHILD *v12; // [esp+0h] [ebp-28h]
  struct FolderItem **v13; // [esp+4h] [ebp-24h]
  struct _ITEMIDLIST_RELATIVE *v14; // [esp+10h] [ebp-18h] BYREF
  HWND__ *v15; // [esp+14h] [ebp-14h]
  LPVOID pv; // [esp+18h] [ebp-10h] BYREF
  unsigned int v17; // [esp+1Ch] [ebp-Ch]
  HWND__ v18; // [esp+20h] [ebp-8h] BYREF

  v4 = a4;
  v15 = a3;
  v5 = 0;
  v17 = 0;
  v6 = a2;
  if ( !a4 && a2 != 1 )
    return -2147467261;
  if ( a2 )
  {
    while ( !CFolderItemsMultiLevel::_EnsureItem(
               *((CFolderItemsMultiLevel **)this + 2),
               v6 + *((_DWORD *)this + 3) - 1,
               &v14) )
    {
      v18.unused = 0;
      v8 = *(const ITEMIDLIST ***)(*((_DWORD *)this + 2) + 44);
      if ( v8 )
      {
        if ( ILIsChild((unsigned __int16 *)v14) )
        {
          v10 = CFolderItem_Create(v9, (struct CFolder *)v8, (void **)&v18, v12, v13);
        }
        else
        {
          v10 = SHILCombine(
                  (const ITEMIDLIST *)v9,
                  v8[16],
                  (const struct _ITEMIDLIST_ABSOLUTE *)&pv,
                  v12,
                  (struct _ITEMIDLIST_ABSOLUTE **)v13);
          if ( v10 >= 0 )
          {
            v10 = CFolderItem_CreateFromIDList(
                    (ITEMIDLIST *)pv,
                    *(HWND *)(*(_DWORD *)(*((_DWORD *)this + 2) + 44) + 72),
                    (int)this,
                    (void **)&v18,
                    v12,
                    v13);
            CoTaskMemFree(pv);
          }
        }
      }
      else
      {
        v10 = -2147418113;
      }
      ++*((_DWORD *)this + 3);
      if ( v10 < 0 )
        return v10;
      v11 = v15;
      *((_DWORD *)v15 + 2) = v18.unused;
      *(_WORD *)v11 = 9;
      v5 = v17 + 1;
      v15 = v11 + 4;
      ++v17;
      if ( !--v6 )
        goto LABEL_16;
    }
    v5 = v17;
LABEL_16:
    v4 = a4;
  }
  if ( v4 )
    *v4 = v5;
  return v5 == 0;
}
