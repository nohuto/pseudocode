/*
 * XREFs of ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YGJPAUIShellItem@@PAUISyncTransferStatus@@W4ItemSyncStatus@@PAW44@PAPAG@Z @ 0x69998860
 * Callers:
 *     ?VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YG_NPAUIShellItem@@W4ItemSyncStatus@@PAPAG@Z @ 0x69999865 (-VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YG_NPAUIShellItem@@W4ItemSyncStatus@@PAP.c)
 *     ?_GetItemStatus@CBaseOverlayHandler@@AAEJPAUIShellItem@@PAW4ItemSyncStatus@@@Z @ 0x69BD9463 (-_GetItemStatus@CBaseOverlayHandler@@AAEJPAUIShellItem@@PAW4ItemSyncStatus@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z @ 0x698E2D33 (-IsFolderNotStreamItem@@YG_NPAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIUICommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x698FCBE6 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIUICommand@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x6994DA58 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YGJPBGPAUISyncTransferStatus@@PAW4SYNC_TRANSFER_STATUS@@PAJ@Z @ 0x69998B61 (-GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YGJPBGPAUISyncTransferStatus@@PAW4SYNC_.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x69BD8FAC (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 */

HRESULT __thiscall SyncEngineStatusUtils::GetItemSyncStatusInformation(void *this, int a2, _DWORD *a3, _DWORD *a4)
{
  int *v5; // eax
  HRESULT Instance; // edi
  int (__thiscall *v7)(_DWORD, void *, int, unsigned int *); // esi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, unsigned int, void **, int *, _BYTE *); // edi
  void *v10; // ecx
  void *v11; // esi
  int (__thiscall *v12)(_DWORD, void *, GUID *, int *); // edi
  int *v13; // eax
  int v14; // edx
  void *v15; // ecx
  struct ISyncTransferStatus *v17; // [esp+0h] [ebp-74h]
  enum SYNC_TRANSFER_STATUS *v18; // [esp+4h] [ebp-70h]
  int *v19; // [esp+8h] [ebp-6Ch]
  __int64 v20; // [esp+18h] [ebp-5Ch]
  int v22; // [esp+24h] [ebp-50h]
  _BYTE v23[4]; // [esp+28h] [ebp-4Ch] BYREF
  unsigned int v24; // [esp+2Ch] [ebp-48h] BYREF
  int v25; // [esp+30h] [ebp-44h] BYREF
  int v26; // [esp+34h] [ebp-40h]
  int v27; // [esp+38h] [ebp-3Ch]
  __int64 v28; // [esp+3Ch] [ebp-38h] BYREF
  unsigned int v29; // [esp+48h] [ebp-2Ch] BYREF
  int v30; // [esp+4Ch] [ebp-28h]
  int v31; // [esp+50h] [ebp-24h]
  void *v32; // [esp+54h] [ebp-20h] BYREF
  unsigned __int16 v33[2]; // [esp+58h] [ebp-1Ch] BYREF
  void *v34; // [esp+5Ch] [ebp-18h] BYREF
  void *v35[4]; // [esp+60h] [ebp-14h] BYREF
  int v36; // [esp+70h] [ebp-4h]

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v32 = 0;
  v36 = 0;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPropertyBag>>((int *)&v32);
  Instance = CoCreateInstance(&CLSID_SyncRootManager, 0, 1u, &_GUID_387fdb83_dd33_4995_9d2d_1f647e846705, (LPVOID *)v5);
  if ( Instance >= 0 )
  {
    v29 = 0;
    v30 = 0;
    v31 = 0;
    LOBYTE(v36) = 1;
    v7 = *(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)this + 20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
    v30 = -1;
    v31 = -1;
    Instance = v7(v7, this, -2147123200, &v29);
    if ( Instance < 0 )
    {
LABEL_43:
      LOBYTE(v36) = 6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v29);
      goto LABEL_44;
    }
    v34 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    LOBYTE(v36) = 3;
    v8 = v32;
    v9 = *(int (__thiscall **)(_DWORD, void *, unsigned int, void **, int *, _BYTE *))(*(_DWORD *)v32 + 16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
    v26 = -1;
    v27 = -1;
    v10 = v34;
    if ( v34 )
    {
      v34 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    Instance = v9(v9, v8, v29, &v34, &v25, v23);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v34 + 84))(
                   *(_DWORD *)(*(_DWORD *)v34 + 84),
                   v34,
                   &v24);
      if ( Instance >= 0 )
      {
        if ( (v24 & 4) == 0 )
          Instance = -2147024846;
        if ( Instance >= 0 )
        {
          *(_DWORD *)v33 = 0;
          v20 = 0LL;
          v28 = 0LL;
          if ( (v23[0] & 2) != 0 )
          {
            v22 = 1;
            if ( !a2 || a2 == 5 || a2 == 4 || a2 == 6 )
            {
              Instance = anonymous_namespace_::GetGlobalItemStatusFromPropertyStore(a3, &v28, (unsigned int)v33);
              v20 = v28;
            }
            if ( a2 && a2 != 2 && a2 != 3 || *a3 )
              goto LABEL_31;
            Instance = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                         (SyncEngineStatusUtils *)v35,
                         (const unsigned __int16 *)&v28 + 2,
                         v17,
                         v18,
                         v19);
            if ( Instance >= 0 )
            {
              if ( ((int)v35[0] & 0x20) != 0 )
              {
                *a3 = 2;
              }
              else if ( ((int)v35[0] & 0x40) != 0 )
              {
                *a3 = 3;
              }
              goto LABEL_31;
            }
          }
          else
          {
            v22 = 0;
            Instance = SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
                         (SyncEngineStatusUtils *)v35,
                         v33,
                         v17,
                         v18,
                         v19);
            if ( Instance >= 0 )
            {
              v20 = (int)v35[0];
              if ( ((int)v35[0] & 0x10) != 0 )
                *a3 = 5;
              else
                *a3 = (((int)v35[0] & 0xF) != 0) + 1;
LABEL_31:
              if ( Instance >= 0 && (*a3 == 5 || *a3 == 6 || *a3 == 4) && a4 )
              {
                v35[0] = 0;
                LOBYTE(v36) = 4;
                v11 = v34;
                v12 = *(int (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)v34 + 56);
                v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IUICommand>>((int *)v35);
                Instance = v12(v12, v11, &_GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, v13);
                if ( Instance >= 0 )
                {
                  v14 = 0;
                  if ( !v22 )
                    v14 = IsFolderNotStreamItem(this) + 1;
                  Instance = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)v35[0] + 32))(
                               *(_DWORD *)(*(_DWORD *)v35[0] + 32),
                               v35[0],
                               v14,
                               *(_DWORD *)v33,
                               v20,
                               HIDWORD(v20),
                               a4);
                }
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v35);
              }
            }
          }
        }
      }
    }
    LOBYTE(v36) = 5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
    LOBYTE(v36) = 1;
    v15 = v34;
    if ( v34 )
    {
      v34 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
    goto LABEL_43;
  }
LABEL_44:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
  return Instance;
}
