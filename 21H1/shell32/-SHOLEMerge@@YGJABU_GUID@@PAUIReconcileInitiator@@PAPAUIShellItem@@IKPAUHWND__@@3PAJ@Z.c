/*
 * XREFs of ?SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z @ 0x69CBF595
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MAEJXZ @ 0x69BF8B00 (-OnResolve@CConflictResolutionDlg@@MAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateMonikers@@YGJPAPAUIShellItem@@IPAPAPAUIMoniker@@@Z @ 0x69CBF6CA (-_CreateMonikers@@YGJPAPAUIShellItem@@IPAPAPAUIMoniker@@@Z.c)
 *     ?_FreeMonikers@@YGXPAPAUIMoniker@@I@Z @ 0x69CBF794 (-_FreeMonikers@@YGXPAPAUIMoniker@@I@Z.c)
 *     ?_FreeStorageInterface@@YGXPAU_storageinterface@@@Z @ 0x69CBF7D5 (-_FreeStorageInterface@@YGXPAU_storageinterface@@@Z.c)
 *     ?_GetStorageInterfaceFromUnknown@@YGJPAUIUnknown@@PAU_storageinterface@@@Z @ 0x69CBF8CB (-_GetStorageInterfaceFromUnknown@@YGJPAUIUnknown@@PAU_storageinterface@@@Z.c)
 *     ?_HandsOffStorage@@YGJPAU_storageinterface@@@Z @ 0x69CBF933 (-_HandsOffStorage@@YGJPAU_storageinterface@@@Z.c)
 *     ?_LoadStorage@@YGJPAU_storageinterface@@PAUIShellItem@@@Z @ 0x69CBF94F (-_LoadStorage@@YGJPAU_storageinterface@@PAUIShellItem@@@Z.c)
 *     ?_SaveStorage@@YGJPAU_storageinterface@@@Z @ 0x69CBFAA9 (-_SaveStorage@@YGJPAU_storageinterface@@@Z.c)
 */

HRESULT __userpurge SHOLEMerge@<eax>(
        int a1@<edx>,
        const IID *a2@<ecx>,
        unsigned int a3@<ebx>,
        const struct _GUID *a4,
        struct IReconcileInitiator *a5,
        struct IShellItem **a6,
        unsigned int a7,
        unsigned int a8,
        HWND a9,
        HWND a10,
        int *a11)
{
  HRESULT StorageInterfaceFromUnknown; // edi
  int v12; // eax
  struct _storageinterface *v14; // [esp-4h] [ebp-30h]
  struct IUnknown *v15; // [esp+0h] [ebp-2Ch]
  struct _storageinterface *v16; // [esp+0h] [ebp-2Ch]
  struct IMoniker ***v17; // [esp+0h] [ebp-2Ch]
  struct _storageinterface *v18; // [esp+4h] [ebp-28h]
  struct IShellItem *v19; // [esp+4h] [ebp-28h]
  struct IShellItem *v21; // [esp+24h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-4h] BYREF

  StorageInterfaceFromUnknown = -2147024809;
  if ( (unsigned int)a5 >= 2 )
  {
    StorageInterfaceFromUnknown = CoCreateInstance(a2, 0, 5u, &_GUID_99180162_da16_101a_935c_444553540000, &ppv);
    if ( StorageInterfaceFromUnknown >= 0 )
    {
      StorageInterfaceFromUnknown = _GetStorageInterfaceFromUnknown(v15, v18);
      if ( StorageInterfaceFromUnknown >= 0 )
      {
        StorageInterfaceFromUnknown = _LoadStorage(v16, v19);
        if ( StorageInterfaceFromUnknown >= 0 )
        {
          StorageInterfaceFromUnknown = _CreateMonikers(&v21, a3, v17);
          if ( StorageInterfaceFromUnknown >= 0 )
          {
            v12 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, unsigned int, _DWORD, char *, struct IShellItem *, HWND, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
                    *(_DWORD *)(*(_DWORD *)ppv + 12),
                    ppv,
                    a1,
                    13,
                    a7,
                    0,
                    (char *)a5 - 1,
                    v21,
                    a9,
                    0,
                    0);
            StorageInterfaceFromUnknown = v12;
            if ( v12 >= 0 )
            {
              if ( v12 )
              {
                if ( v12 == 1 )
                  _HandsOffStorage(v14);
              }
              else if ( *(_DWORD *)a9 < 0 )
              {
                StorageInterfaceFromUnknown = _SaveStorage(v14);
              }
            }
            _FreeMonikers((struct IMoniker **)v14, (unsigned int)v17);
          }
        }
        _FreeStorageInterface((struct _storageinterface *)v17);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return StorageInterfaceFromUnknown;
}
