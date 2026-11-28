/*
 * XREFs of ?CDataTransferBroker_CreateInstance@@YGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z @ 0x1037A189
 * Callers:
 *     ?_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z @ 0x1037A490 (-_BaseStartFlowHelper@CFlowBase@@IAEJPAUIImmersiveMonitor@@PAUHWND__@@_NABU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __fastcall CDataTransferBroker_CreateInstance(int a1, int a2)
{
  HRESULT v3; // esi
  LPVOID v4; // edi
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_ImmersiveShell, 0, 0x404u, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  if ( v3 >= 0 )
  {
    v8 = 0;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, int *))(*(_DWORD *)v4 + 12))(
           *(_DWORD *)(*(_DWORD *)v4 + 12),
           v4,
           &SID_SharePlatformHost,
           &_GUID_af0e2761_cba5_42d2_916e_e77f4680a58c,
           &v8);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v8 + 20))(
             *(_DWORD *)(*(_DWORD *)v8 + 20),
             v8,
             a1,
             a2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v3;
}
