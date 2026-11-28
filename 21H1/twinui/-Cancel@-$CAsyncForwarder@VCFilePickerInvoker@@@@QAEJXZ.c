/*
 * XREFs of ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJXZ @ 0x1032B3B0
 * Callers:
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 *     ?CancelAddFolder@CStorageLibraryUI@@UAGJXZ @ 0x103B07B0 (-CancelAddFolder@CStorageLibraryUI@@UAGJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Cancel@CPickerInvoker@@QAEJXZ @ 0x1033CB5E (-Cancel@CPickerInvoker@@QAEJXZ.c)
 */

int __thiscall CAsyncForwarder<CFilePickerInvoker>::Cancel(int this)
{
  CPickerInvoker *v2; // edi
  RTL_SRWLOCK *v3; // esi
  int v4; // eax
  int v5; // ebx
  int v7; // [esp+14h] [ebp-18h] BYREF
  int v8; // [esp+18h] [ebp-14h]
  int v9[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  v2 = 0;
  v7 = 0;
  v3 = (RTL_SRWLOCK *)(this + 16);
  v10 = 1;
  AcquireSRWLockShared((PSRWLOCK)(this + 16));
  *(_BYTE *)(this + 24) = 1;
  v4 = *(_DWORD *)(this + 20);
  v5 = 0;
  v8 = v4;
  v9[0] = 0;
  if ( v4 )
  {
    v9[0] = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v9);
    v2 = (CPickerInvoker *)v8;
    v9[0] = 0;
    v7 = v8;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
    v9[0] = v8;
  }
  LOBYTE(v10) = 0;
  if ( v3 )
    ReleaseSRWLockShared(v3);
  if ( v9[0] )
    v5 = CPickerInvoker::Cancel(v2);
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v5;
}
