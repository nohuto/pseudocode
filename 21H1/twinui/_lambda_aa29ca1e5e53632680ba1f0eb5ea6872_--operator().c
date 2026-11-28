/*
 * XREFs of _lambda_aa29ca1e5e53632680ba1f0eb5ea6872_::operator() @ 0x101A3B4B
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_aa29ca1e5e53632680ba1f0eb5ea6872___::DoInvoke @ 0x101A3F60 (DirectUI--SimpleTimer--InvokeHelper__lambda_aa29ca1e5e53632680ba1f0eb5ea6872___--DoInvoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_aa29ca1e5e53632680ba1f0eb5ea6872_::operator()(int *this)
{
  int v1; // edi
  void *v2; // esi
  int v3; // eax
  void *v5; // [esp+8h] [ebp-4h] BYREF

  v1 = *this;
  v2 = 0;
  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  if ( *(_DWORD *)(v1 + 44) )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(v1 + 44),
           &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &v5);
    v2 = v5;
  }
  else
  {
    v5 = 0;
    v3 = -2147024809;
  }
  if ( v3 >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 148))(*(_DWORD *)(*(_DWORD *)v2 + 148), v2);
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
}
