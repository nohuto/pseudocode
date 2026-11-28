/*
 * XREFs of ?IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69AC7A3F
 * Callers:
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC67B4 (-CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecurityManager@@@Z @ 0x69AD3B0C (-RuntimeClassInitialize@CSimpleItemResources@@QAEJPAUIShellItem@@PAUIBindCtx@@PAUIInternetSecuri.c)
 *     ?_GetFindDataForTransfer@CFSTransfer@@AAEJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C17F11 (-_GetFindDataForTransfer@CFSTransfer@@AAEJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z @ 0x69C17FC9 (-_GetItemDest@CFSTransfer@@AAEJPBGKPAPAUIShellItem@@@Z.c)
 *     ?_HandleNameCollision@CFSTransfer@@AAEJK@Z @ 0x69C1869E (-_HandleNameCollision@CFSTransfer@@AAEJK@Z.c)
 *     ?CopyItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C3FD20 (-CopyItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAXI@Z @ 0x69AC6339 (--$GetBuffer@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 */

int __fastcall IShellItem_GetFindData(_DWORD **a1, _DWORD *a2)
{
  int (__thiscall *v3)(_DWORD, void *, const PROPERTYKEY *, int, int, GUID *, int *); // edi
  int v4; // ecx
  int v5; // edi
  int v7[5]; // [esp-1Ch] [ebp-44h] BYREF
  size_t v8; // [esp-4h] [ebp-2Ch]
  void *v9; // [esp+10h] [ebp-18h] BYREF
  int v10[5]; // [esp+14h] [ebp-14h] BYREF

  if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v9) < 0 )
    goto LABEL_5;
  v10[0] = 0;
  v10[4] = 0;
  v3 = *(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int, int, GUID *, int *))(*(_DWORD *)v9 + 40);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v10);
  v5 = v3(v3, v9, &PKEY_FindData, 1, 64, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v10);
  if ( v5 >= 0 )
  {
    qmemcpy(v7, &PKEY_FindData, sizeof(v7));
    v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(
           v10,
           v7[0],
           v7[1],
           v7[2],
           v7[3],
           v7[4],
           a2,
           v4);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v10);
  if ( v5 < 0 )
  {
LABEL_5:
    LODWORD(v8) = 588;
    v5 = 1;
    memset(a2 + 1, 0, v8);
    *a2 = 128;
  }
  return v5;
}
