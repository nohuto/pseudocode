/*
 * XREFs of _lambda_a721ed20fd8f5dce41358d704f1a3b0d_::operator() @ 0x103A65E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a721ed20fd8f5dce41358d704f1a3b0d___::Run @ 0x103A6CB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a721ed20fd8f5dce41358d704f1a3b0d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     wil::ResultFromException__lambda_1d7a8be0ab7e7aabee03350cd7ba5529___ @ 0x103A5EAC (wil--ResultFromException__lambda_1d7a8be0ab7e7aabee03350cd7ba5529___.c)
 */

int __thiscall lambda_a721ed20fd8f5dce41358d704f1a3b0d_::operator()(_DWORD *this)
{
  Microsoft::WRL::AgileRef *v2; // ecx
  int v3; // eax
  void *v5; // [esp+10h] [ebp-4h] BYREF

  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  v2 = (Microsoft::WRL::AgileRef *)(this[3] + 8);
  if ( *(_DWORD *)v2 )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(v2, &_GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, &v5);
  }
  else
  {
    v5 = 0;
    v3 = -2147024809;
  }
  if ( v3 >= 0 )
    wil::ResultFromException__lambda_1d7a8be0ab7e7aabee03350cd7ba5529___();
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
}
