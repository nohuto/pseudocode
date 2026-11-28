/*
 * XREFs of ?_NotifyListeners@CAppCrusher@@AAEJW4AC_NOTIFY@1@PAUIImmersiveApplication@@@Z @ 0x1009DCEB
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z @ 0x1009DAC4 (-_ProcessAppClosing@CAppCrusher@@AAEJAAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     shell::TaskScheduler::AddTask__lambda_28bd126fd2317d4744973849cbb7b98c___ @ 0x1009DE10 (shell--TaskScheduler--AddTask__lambda_28bd126fd2317d4744973849cbb7b98c___.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z @ 0x100AE2A8 (--0TaskScheduler@shell@@QAE@PAUIShellTaskScheduler@@ABU_GUID@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CAppCrusher::_NotifyListeners(struct IShellTaskScheduler **this, int a2, int a3)
{
  int CallbackArray; // edi
  struct IObjectArray *v6; // [esp+Ch] [ebp-34h] BYREF
  int v7; // [esp+10h] [ebp-30h] BYREF
  int v8; // [esp+14h] [ebp-2Ch] BYREF
  int v9; // [esp+18h] [ebp-28h] BYREF
  int v10; // [esp+1Ch] [ebp-24h] BYREF
  _DWORD v11[2]; // [esp+20h] [ebp-20h] BYREF
  _BYTE v12[16]; // [esp+28h] [ebp-18h] BYREF
  int v13; // [esp+38h] [ebp-8h]

  CallbackArray = -2147467259;
  if ( this[30] )
  {
    v6 = 0;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6);
    CallbackArray = CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(this + 24), &v6);
    if ( CallbackArray >= 0 )
    {
      CallbackArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, int *))v6->lpVtbl->GetCount)(
                        v6->lpVtbl->GetCount,
                        v6,
                        &v7);
      if ( CallbackArray >= 0 )
      {
        if ( v7 )
        {
          v8 = a3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v8);
          shell::TaskScheduler::TaskScheduler((shell::TaskScheduler *)v12, this[30], &stru_10033AA8);
          v9 = 0;
          v10 = a3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v10);
          v11[0] = v6;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v11);
          v11[1] = v7;
          shell::TaskScheduler::AddTask__lambda_28bd126fd2317d4744973849cbb7b98c___(&v9);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v11);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v6);
  }
  return CallbackArray;
}
