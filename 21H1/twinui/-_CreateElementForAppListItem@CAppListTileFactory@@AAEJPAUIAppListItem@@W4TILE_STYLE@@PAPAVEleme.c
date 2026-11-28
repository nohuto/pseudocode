/*
 * XREFs of ?_CreateElementForAppListItem@CAppListTileFactory@@AAEJPAUIAppListItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B40CA
 * Callers:
 *     ?CreateElementForExtension@CAppListTileFactory@@UAGJPAUIExtensionListItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3A50 (-CreateElementForExtension@CAppListTileFactory@@UAGJPAUIExtensionListItem@@W4TILE_STYLE@@PAPAVEl.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B43A4 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B356D (--$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5 (-_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@.c)
 */

int __thiscall CAppListTileFactory::_CreateElementForAppListItem(void *this, int a2, int a3, int **a4)
{
  int v5; // esi
  int *v6; // edi
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF
  int *v10; // [esp+14h] [ebp-4h] BYREF

  v8 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v5 = (*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v8);
  if ( v5 >= 0 )
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    v5 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 20))(*(_DWORD *)(*(_DWORD *)a2 + 20), a2, &v9);
    if ( v5 >= 0 )
    {
      v5 = CAppListTileFactory::_CreateElementForItem(this, v8, v9, a3, &v10);
      if ( v5 >= 0 )
      {
        v6 = v10;
        if ( v10 && IsSubclassOf<CAppListTileElement>(v10) )
        {
          v10 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
          v5 = (*(int (__thiscall **)(_DWORD, int, int **))(*(_DWORD *)a2 + 12))(
                 *(_DWORD *)(*(_DWORD *)a2 + 12),
                 a2,
                 &v10);
          if ( v5 >= 0 )
          {
            Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(v6 + 72, (int)v10);
            v5 = 0;
            *a4 = v6;
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
          if ( v5 >= 0 )
            goto LABEL_12;
        }
        else
        {
          v5 = -2147467259;
        }
        DirectUI::Element::Destroy((DirectUI::Element *)v6, 0);
      }
    }
LABEL_12:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v5;
}
