/*
 * XREFs of ?ShowAndPickSingle@CFilePickerInvoker@@QAEJPAUHWND__@@W4ITEM_TYPE@@PAPAUIShellItem@@PAPAUIStreamedFileDataRequestedCallback@@@Z @ 0x1032CD08
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0 (-PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CPickerResults@@QAE@XZ @ 0x1032A586 (--1CPickerResults@@QAE@XZ.c)
 *     ?Show@CPickerInvoker@@QAEJPAUHWND__@@PAUPICKER_RESULTS@@@Z @ 0x1033CC82 (-Show@CPickerInvoker@@QAEJPAUHWND__@@PAUPICKER_RESULTS@@@Z.c)
 */

int __thiscall CFilePickerInvoker::ShowAndPickSingle(CPickerInvoker *this, HWND a2, int a3, _DWORD *a4, int *a5)
{
  int v6; // eax
  int v7; // edi
  int v8; // esi
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  const struct _GUID *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+10h] [ebp-20h] BYREF
  int v13; // [esp+14h] [ebp-1Ch]
  int *v14; // [esp+18h] [ebp-18h]
  int v15; // [esp+1Ch] [ebp-14h] BYREF
  int v16[3]; // [esp+20h] [ebp-10h] BYREF
  int v17; // [esp+2Ch] [ebp-4h]

  *a4 = 0;
  *a5 = 0;
  *(_DWORD *)(*((_DWORD *)this + 4) + 12) = 1;
  *(_DWORD *)(*((_DWORD *)this + 4) + 12) |= 0x10u;
  v6 = *((_DWORD *)this + 4);
  if ( *(_DWORD *)(v6 + 60) )
    *(_DWORD *)(v6 + 12) |= 0x40u;
  if ( IsEqualGUID(v10, v11) )
    *(_DWORD *)(*((_DWORD *)this + 4) + 12) |= 0x20u;
  v17 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v7 = CPickerInvoker::Show(this, a2, (struct PICKER_RESULTS *)&v12);
  if ( v7 >= 0 )
  {
    if ( v12 )
    {
      if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 12))(
             *(_DWORD *)(*(_DWORD *)v12 + 12),
             v12,
             &v15) >= 0 )
      {
        if ( v15 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, _DWORD *))(*(_DWORD *)v12 + 16))(
                 *(_DWORD *)(*(_DWORD *)v12 + 16),
                 v12,
                 0,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a4);
          if ( v7 >= 0 )
          {
            if ( v13 )
            {
              if ( v14 )
              {
                v8 = *v14;
                if ( *v14 )
                {
                  v16[0] = *v14;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v16);
                  v16[0] = 0;
                  *a5 = v8;
                  LOBYTE(v17) = 0;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
                }
              }
            }
          }
        }
      }
    }
  }
  v17 = -1;
  CPickerResults::~CPickerResults((CPickerResults *)&v12);
  return v7;
}
