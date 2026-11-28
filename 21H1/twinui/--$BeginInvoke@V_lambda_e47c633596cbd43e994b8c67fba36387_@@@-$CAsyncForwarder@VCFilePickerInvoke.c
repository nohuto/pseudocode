/*
 * XREFs of ??$BeginInvoke@V_lambda_e47c633596cbd43e994b8c67fba36387_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QAEJ$$QAV_lambda_e47c633596cbd43e994b8c67fba36387_@@PAPAVCFilePickerInvoker@@@Z @ 0x10328F73
 * Callers:
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??R_lambda_e47c633596cbd43e994b8c67fba36387_@@QBEJPAPAVCFilePickerInvoker@@@Z @ 0x1032A9E4 (--R_lambda_e47c633596cbd43e994b8c67fba36387_@@QBEJPAPAVCFilePickerInvoker@@@Z.c)
 */

int __thiscall CAsyncForwarder<CFilePickerInvoker>::BeginInvoke<_lambda_e47c633596cbd43e994b8c67fba36387_>(
        int this,
        int a2,
        int *a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // edi
  int *v6; // ebx

  v4 = (RTL_SRWLOCK *)(this + 16);
  AcquireSRWLockExclusive((PSRWLOCK)(this + 16));
  if ( *(_BYTE *)(this + 24) )
  {
    v5 = -2147023673;
  }
  else
  {
    v6 = (int *)(this + 20);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 20));
    v5 = _lambda_e47c633596cbd43e994b8c67fba36387_::operator()(this + 20);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v6);
      v5 = 0;
      *a3 = *v6;
    }
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v5;
}
