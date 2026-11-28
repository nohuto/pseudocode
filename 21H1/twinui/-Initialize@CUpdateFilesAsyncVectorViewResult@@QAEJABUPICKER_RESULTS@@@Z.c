/*
 * XREFs of ?Initialize@CUpdateFilesAsyncVectorViewResult@@QAEJABUPICKER_RESULTS@@@Z @ 0x1032C33E
 * Callers:
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IAEJABUPICKER_RESULTS@@@Z @ 0x1032C3A4 (-MarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IAEJABUPICKER_RESULTS@@@Z.c)
 */

int __thiscall CUpdateFilesAsyncVectorViewResult::Initialize(
        CUpdateFilesAsyncVectorViewResult *this,
        const struct PICKER_RESULTS *a2)
{
  int result; // eax
  int v4; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  result = 0;
  if ( *(_DWORD *)a2 )
  {
    v4 = *(_DWORD *)a2;
    v5 = 1;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 6);
    result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (_DWORD *)this + 6,
               (int)&_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               &v4,
               &v5);
    if ( result >= 0 )
      return CPickerResultWithMarshaledCallbacks::MarshalCallbacks(this, a2);
  }
  return result;
}
