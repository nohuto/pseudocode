/*
 * XREFs of ?TaskRemoved@CShareFlow@@UAGJPBEI@Z @ 0x1037C500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __stdcall CShareFlow::TaskRemoved(CShareFlow *this, const unsigned __int8 *a2, unsigned int a3)
{
  HRESULT v3; // esi
  LPVOID v4; // edi
  int v5; // edi
  LPVOID ppv; // [esp+4h] [ebp-Ch] BYREF
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  if ( a3 != 16 )
    return -2147024809;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_ImmersiveShell, 0, 0x404u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v3 >= 0 )
  {
    v4 = ppv;
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           &SID_RunningShareManager,
           &_GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
           &v8);
    if ( v3 >= 0 )
    {
      v5 = v8;
      v9 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      v3 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int8 *, int *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             a2,
             &v9);
      if ( v3 >= 0 )
        v3 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 68))(*(_DWORD *)(*(_DWORD *)v9 + 68), v9);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v3;
}
