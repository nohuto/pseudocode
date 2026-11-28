/*
 * XREFs of ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAGPAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x6990C1B9
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AAEJXZ @ 0x69BD44D6 (-_GetDialogSettings@CTransferConfirmation@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAUIStorageProviderInfo@@@Z @ 0x6990C25F (-GetStorageProviderInfo@SyncProviderTelemetryHelpers@@SGJPAUIShellItem@@PAPAUIStorageProviderInf.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ @ 0x69985D45 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags@<eax>(
        _DWORD *a1@<edx>,
        struct IShellItem *a2,
        unsigned __int16 **a3,
        enum STORAGE_PROVIDER_INFO_FLAGS *a4)
{
  int StorageProviderInfo; // esi
  void *v7; // eax
  void *v8; // eax
  Windows::Internal::SyncRootHelpers *v9; // [esp+0h] [ebp-24h]
  struct IShellItem *v10; // [esp+0h] [ebp-24h]
  unsigned int v11; // [esp+0h] [ebp-24h]
  struct IStorageProviderInfo **v12; // [esp+4h] [ebp-20h]
  const char *v13; // [esp+4h] [ebp-20h]
  int v14; // [esp+8h] [ebp-1Ch]
  void *v15[5]; // [esp+10h] [ebp-14h] BYREF

  *a1 = 0;
  a2->lpVtbl = 0;
  if ( !Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered(v9) )
    return -2147023728;
  v15[0] = 0;
  v15[4] = 0;
  StorageProviderInfo = SyncProviderTelemetryHelpers::GetStorageProviderInfo(v10, v12);
  if ( StorageProviderInfo >= 0 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v15[0] + 20))(
                   *(_DWORD *)(*(_DWORD *)v15[0] + 20),
                   v15[0],
                   a1);
    StorageProviderInfo = (int)v7;
    if ( (int)v7 >= 0 )
    {
      v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, struct IShellItem *))(*(_DWORD *)v15[0] + 84))(
                     *(_DWORD *)(*(_DWORD *)v15[0] + 84),
                     v15[0],
                     a2);
      StorageProviderInfo = (int)v8;
      if ( (int)v8 >= 0 )
        StorageProviderInfo = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
          v8,
          v11,
          v13,
          v14);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
        v7,
        v11,
        v13,
        v14);
    }
  }
  Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)v15);
  return StorageProviderInfo;
}
