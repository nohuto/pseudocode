/*
 * XREFs of ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AAEJIPAGI@Z @ 0x69B17582
 * Callers:
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AAEHI@Z @ 0x698FDD30 (-_SupportsType@CRegistryVerbsContextMenu@@AAEHI@Z.c)
 *     ?_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIPAVCMenuMatchCommand@@@Z @ 0x69B16C98 (-_AddFirstItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIPAVCMenuMatchCommand@@@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIIPAVCMenuMatchCommand@@@Z @ 0x69B16E14 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AAEJIIPAVCMenuMatchCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z @ 0x69B17537 (-_GetItem@CRegistryVerbsContextMenu@@AAEJIABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CRegistryVerbsContextMenu::_GetTypeOfItem(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        PWSTR psz,
        unsigned int a4)
{
  int Item; // esi
  PROPVARIANT propvar; // [esp+10h] [ebp-2Ch] BYREF
  void *v7; // [esp+20h] [ebp-1Ch] BYREF
  void *v8[5]; // [esp+24h] [ebp-18h] BYREF
  int v9; // [esp+38h] [ebp-4h]

  v7 = 0;
  v9 = 0;
  Item = CRegistryVerbsContextMenu::_GetItem(
           this,
           a2,
           (struct IShellItemArray *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v7);
  if ( Item >= 0 )
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    Item = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v7 + 32))(
             *(_DWORD *)(*(_DWORD *)v7 + 32),
             v7,
             8,
             &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             v8);
    if ( Item >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      Item = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v8[0] + 20))(
               *(_DWORD *)(*(_DWORD *)v8[0] + 20),
               v8[0],
               &PKEY_ItemType,
               &propvar);
      if ( Item >= 0 )
      {
        Item = PropVariantToString(&propvar, psz, 0x104u);
        PropVariantClear(&propvar);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
  return Item;
}
