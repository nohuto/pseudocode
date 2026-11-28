/*
 * XREFs of ?Compare@CImmersiveAppFinderByMonitor@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x103402B5
 * Callers:
 *     ??$FindEx@VCImmersiveAppFinderByMonitor@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QBEJABVCImmersiveAppFinderByMonitor@@ABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAII@Z @ 0x1033ED39 (--$FindEx@VCImmersiveAppFinderByMonitor@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CImmersiveAppFinderByMonitor::Compare(int ***this, int *a2, int a3)
{
  int v3; // esi
  int v5; // edi
  int v6; // esi
  int v8; // [esp+Ch] [ebp-8h] BYREF
  int **v9; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  v3 = *a2;
  v5 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 48))(*(_DWORD *)(*(_DWORD *)v3 + 48), v3, &v8) >= 0 )
  {
    v9 = 0;
    v6 = v8;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v9);
    (*(void (__thiscall **)(_DWORD, int, int ***))(*(_DWORD *)v6 + 116))(*(_DWORD *)(*(_DWORD *)v6 + 116), v6, &v9);
    if ( v9 && SHIsSameObject(v9, *this) )
      v5 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v5;
}
