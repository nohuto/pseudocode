/*
 * XREFs of ?_NewItemsEqualToCurrent@CItemThumbnail@@AAEHPAUIShellFolder@@PAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x69B0BE38
 * Callers:
 *     ?SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z @ 0x698CE370 (-SetItems@CItemThumbnail@@UAGJPAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall CItemThumbnail::_NewItemsEqualToCurrent(int this, IUnknown *punk, HDSA *a3)
{
  int *v3; // edi
  BOOL v4; // ebx
  int v5; // edi
  int v6; // eax
  int v7; // eax
  _DWORD **ItemPtr; // eax
  _DWORD *v9; // eax
  const struct _ITEMIDLIST_RELATIVE *v11; // [esp+0h] [ebp-68h]
  int *v12; // [esp+4h] [ebp-64h]
  struct IShellFolder *v13; // [esp+10h] [ebp-58h]
  struct IShellFolder *v14; // [esp+14h] [ebp-54h]
  int i; // [esp+24h] [ebp-44h]
  LPITEMIDLIST ppidl; // [esp+28h] [ebp-40h] BYREF
  VARIANT var1; // [esp+2Ch] [ebp-3Ch] BYREF
  VARIANT var2; // [esp+3Ch] [ebp-2Ch] BYREF
  void *v20[5]; // [esp+50h] [ebp-18h] BYREF
  int v21; // [esp+64h] [ebp-4h]

  v3 = *(int **)(this + 56);
  v4 = 0;
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  if ( *a3 )
    v6 = *(_DWORD *)*a3;
  else
    v6 = 0;
  if ( v6 == v5 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    if ( ILIsEqual(ppidl, *(LPCITEMIDLIST *)(this + 48)) )
    {
      v20[0] = 0;
      v21 = 0;
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
             punk->QueryInterface,
             punk,
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             v20) >= 0 )
      {
        v7 = 0;
        for ( i = 0; v7 < v5; i = v7 )
        {
          ItemPtr = (_DWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)(this + 56), v7);
          v14 = (struct IShellFolder *)(*(int (__thiscall **)(_DWORD, _DWORD *))(*ItemPtr[1] + 12))(
                                         *(_DWORD *)(*ItemPtr[1] + 12),
                                         ItemPtr[1]);
          v9 = g_pfn_DSA_GetItemPtr(*a3, i);
          v4 = 0;
          v13 = (struct IShellFolder *)(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v9 + 12))(
                                         *(_DWORD *)(*(_DWORD *)*v9 + 12),
                                         *v9);
          if ( SHCompareIDs(0x10000000, v20[0], v14, v13, 0, v11, v12) )
            break;
          memset(&var1, 0, sizeof(var1));
          if ( (*(int (__thiscall **)(_DWORD, void *, struct IShellFolder *, const PROPERTYKEY *, VARIANT *))(*(_DWORD *)v20[0] + 68))(
                 *(_DWORD *)(*(_DWORD *)v20[0] + 68),
                 v20[0],
                 v14,
                 &PKEY_DateModified,
                 &var1) < 0 )
            break;
          memset(&var2, 0, sizeof(var2));
          if ( (*(int (__thiscall **)(_DWORD, void *, struct IShellFolder *, const PROPERTYKEY *, VARIANT *))(*(_DWORD *)v20[0] + 68))(
                 *(_DWORD *)(*(_DWORD *)v20[0] + 68),
                 v20[0],
                 v13,
                 &PKEY_DateModified,
                 &var2) >= 0 )
          {
            v4 = VariantCompare(&var1, &var2) == 0;
            VariantClear(&var2);
          }
          VariantClear(&var1);
          if ( !v4 )
            break;
          v7 = i + 1;
        }
      }
      v21 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v20);
    }
    CoTaskMemFree(ppidl);
  }
  return v4;
}
