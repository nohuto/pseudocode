/*
 * XREFs of _lambda_bbc5e181bcf85ac04db44de4a1b91689_::operator() @ 0x103E3A9A
 * Callers:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_bbc5e181bcf85ac04db44de4a1b91689___ @ 0x103E3849 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_bbc5e181bcf85ac04db44de4a1b.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_bbc5e181bcf85ac04db44de4a1b91689_::operator()(bool **this, int a2, bool *a3)
{
  int v4; // esi
  HWND hWnd; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD, GUID *, int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         0,
         &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7, &hWnd);
    if ( v4 >= 0 )
    {
      **this = GetPropW(hWnd, L"PROP_APPWINDOW_BLOCK_UNTRUSTED_LAUNCHES") != 0;
      *a3 = **this;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  return v4;
}
