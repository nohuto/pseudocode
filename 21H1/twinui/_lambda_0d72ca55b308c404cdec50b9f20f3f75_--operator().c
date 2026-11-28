/*
 * XREFs of _lambda_0d72ca55b308c404cdec50b9f20f3f75_::operator() @ 0x10387BC0
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75___::RunTask @ 0x10387EE0 (CMultitaskingViewTaskCallback__lambda_0d72ca55b308c404cdec50b9f20f3f75___--RunTask.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_0d72ca55b308c404cdec50b9f20f3f75_::operator()(CMarshaledInterface::CMarshalStream **this, int a2)
{
  void *v4; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
  if ( CMarshaledInterface::_Unmarshal(this + 6, &_GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d, &v4, 0) >= 0 )
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
    if ( (*(int (__thiscall **)(_DWORD, int, int, CMarshaledInterface::CMarshalStream *, GUID *, int *))(*(_DWORD *)a2 + 16))(
           *(_DWORD *)(*(_DWORD *)a2 + 16),
           a2,
           4,
           this[5],
           &_GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4,
           &v5) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v5 + 28))(*(_DWORD *)(*(_DWORD *)v5 + 28), v5, v4);
      (*(void (__thiscall **)(_DWORD, int, CMarshaledInterface::CMarshalStream **, CMarshaledInterface::CMarshalStream *))(*(_DWORD *)v5 + 24))(
        *(_DWORD *)(*(_DWORD *)v5 + 24),
        v5,
        this + 1,
        *this);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
}
