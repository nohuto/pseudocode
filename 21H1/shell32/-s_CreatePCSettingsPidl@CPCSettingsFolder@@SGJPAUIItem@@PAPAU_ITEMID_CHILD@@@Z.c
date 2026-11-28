/*
 * XREFs of ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SGJPAUIItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69AAAE20
 * Callers:
 *     ?Next@CPCSettingsEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69AA8920 (-Next@CPCSettingsEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetGUID@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAU_GUID@@@Z @ 0x69AA6DA6 (--$GetGUID@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey.c)
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QAEJPAUIPropertyStore@@PBU_tagpropertykey@@K_N@Z @ 0x69AA7D6F (-CopyPropertiesFrom@CPropertyStoreHelper@@QAEJPAUIPropertyStore@@PBU_tagpropertykey@@K_N@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x69AA8668 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPR_ea_69AA8668.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBUPCSETTINGIDL@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69AAAD20 (-s_CreateItemID@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SGJPBUPCSETTINGIDL@@PAUIPropertySto.c)
 *     ?s_GetItemRank@CPCSettingsFolder@@SGJPAUIShellItem2@@PAH@Z @ 0x69AAAF9A (-s_GetItemRank@CPCSettingsFolder@@SGJPAUIShellItem2@@PAH@Z.c)
 */

int __fastcall CPCSettingsFolder::s_CreatePCSettingsPidl(int a1, _DWORD *a2)
{
  int (__thiscall *v4)(_DWORD, int, int *, GUID *, _DWORD ***); // esi
  int ItemRank; // esi
  bool v6; // cl
  int v7; // ecx
  int v9[10]; // [esp-18h] [ebp-68h] BYREF
  GUID v10; // [esp+10h] [ebp-40h] BYREF
  LONG v11; // [esp+20h] [ebp-30h]
  PROPVARIANT pvar; // [esp+24h] [ebp-2Ch] BYREF
  struct IPropertyStore *v13; // [esp+34h] [ebp-1Ch] BYREF
  _DWORD **v14; // [esp+38h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v16; // [esp+4Ch] [ebp-4h]

  *a2 = 0;
  v14 = 0;
  v16 = 0;
  v4 = *(int (__thiscall **)(_DWORD, int, int *, GUID *, _DWORD ***))(*(_DWORD *)a1 + 36);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  ItemRank = v4(v4, a1, dword_6987FD3C, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v14);
  if ( ItemRank >= 0 )
  {
    v13 = 0;
    LOBYTE(v16) = 1;
    ItemRank = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 &v13,
                 v14,
                 80,
                 (int)&c_rgPCSettingsQueryRequiredProperties,
                 27);
    if ( ItemRank >= 0 )
    {
      ppv[0] = 0;
      LOBYTE(v16) = 2;
      ItemRank = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
      if ( ItemRank >= 0 )
      {
        ItemRank = CPropertyStoreHelper::CopyPropertiesFrom(
                     (CPropertyStoreHelper *)ppv,
                     v13,
                     &c_rgPCSettingsQueryRequiredProperties,
                     0x1Bu,
                     v6);
        if ( ItemRank >= 0 )
        {
          ItemRank = CPCSettingsFolder::s_GetItemRank((struct IShellItem2 *)v9[6], (int *)v9[7]);
          if ( ItemRank >= 0 )
          {
            pvar.vt = 0;
            LOBYTE(v16) = 3;
            PropVariantClear(&pvar);
            pvar.vt = 3;
            pvar.lVal = v11;
            ItemRank = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)ppv[0] + 24))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                         ppv[0],
                         &PKEY_Search_Rank,
                         &pvar);
            if ( ItemRank >= 0 )
            {
              memset(&v10, 0, sizeof(v10));
              qmemcpy(v9, PKEY_Setting_HostID, 0x14u);
              if ( CPropertyStoreHelperBase<IPropertyStore>::GetGUID<_tagpropertykey>(
                     ppv,
                     v9[0],
                     v9[1],
                     v9[2],
                     v9[3],
                     v9[4],
                     &v10.Data1) < 0 )
                v10 = PCSetting::HostID::PCSettings;
              ItemRank = CItemIDFactory<PCSETTINGIDL,2226236028>::s_CreateItemID(
                           (_DWORD **)ppv[0],
                           &v10,
                           (int)a2,
                           a2,
                           v7);
            }
            PropVariantClear(&pvar);
          }
        }
      }
      LOBYTE(v16) = 4;
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(ppv);
    }
    LOBYTE(v16) = 5;
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v13);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v14);
  return ItemRank;
}
