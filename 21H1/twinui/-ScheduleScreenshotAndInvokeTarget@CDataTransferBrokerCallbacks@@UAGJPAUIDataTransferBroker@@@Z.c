/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z @ 0x103698E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QBEJABU_GUID@@PAPAX@Z @ 0x1033CE3A (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QBEJABU_GUID@@PAPAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a97a167e83a722eee6df1286039a4037___ @ 0x10367BA8 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a97a167e83a722eee6df1286039a4037___.c)
 *     ?s_CreateAndShowTransparentOverlay@@YGXXZ @ 0x1036A180 (-s_CreateAndShowTransparentOverlay@@YGXXZ.c)
 *     ?GetAnimationDuration@@YGJHHPAK@Z @ 0x103D76A0 (-GetAnimationDuration@@YGJHHPAK@Z.c)
 */

int __userpurge CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget@<eax>(
        int a1@<esi>,
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a3)
{
  int v3; // ebx
  int v4; // ebx
  int v5; // ecx
  DWORD CurrentThreadId; // eax
  int v8; // [esp-Ch] [ebp-28h]
  unsigned int *v9; // [esp+0h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-14h] BYREF
  struct IDataTransferBroker *v11; // [esp+Ch] [ebp-10h] BYREF
  int v12; // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h] BYREF
  int v14; // [esp+18h] [ebp-4h] BYREF

  v14 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v3 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
         (int *)this + 23,
         (int)&_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &v14);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 144))(*(_DWORD *)(*(_DWORD *)v14 + 144), v14);
    if ( v3 >= 0 )
    {
      s_CreateAndShowTransparentOverlay();
      v4 = 550;
      if ( GetAnimationDuration((int)&v13, a1, v9) >= 0 )
        v4 = v13;
      v13 = (int)this - 32;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
      v13 = (int)a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
      v10 = (int)this - 32;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v10);
      v11 = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
      v12 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
      v8 = v5;
      CurrentThreadId = GetCurrentThreadId();
      v3 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a97a167e83a722eee6df1286039a4037___(
             CurrentThreadId,
             v4,
             v8,
             (int)&v10);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      if ( v10 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      if ( this != (CDataTransferBrokerCallbacks *)32 )
        (*(void (__thiscall **)(_DWORD, char *))(*((_DWORD *)this - 8) + 8))(
          *(_DWORD *)(*((_DWORD *)this - 8) + 8),
          (char *)this - 32);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v3;
}
