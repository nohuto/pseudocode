/*
 * XREFs of ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x69AA8668
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SGJPAUIItem@@PAPAU_ITEMID_CHILD@@@Z @ 0x69AAAE20 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SGJPAUIItem@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0AB20 (-Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore@@@Z @ 0x69BD9D9B (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore.c)
 *     ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0 (-Execute@CExecuteVerbOnProperty@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(void *this, _DWORD **a2, int a3, int a4, int a5)
{
  int v6; // edi
  void *v8; // [esp+10h] [ebp-8h] BYREF

  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, int, int, int, GUID *, void *))(*(_DWORD *)v8 + 40))(
           *(_DWORD *)(*(_DWORD *)v8 + 40),
           v8,
           a4,
           a5,
           a3,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           this);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v6;
}
