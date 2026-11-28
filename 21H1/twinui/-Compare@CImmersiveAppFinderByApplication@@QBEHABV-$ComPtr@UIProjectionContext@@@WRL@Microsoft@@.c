/*
 * XREFs of ?Compare@CImmersiveAppFinderByApplication@@QBEHABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x1034025A
 * Callers:
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QBEJABVCImmersiveAppFinderByApplication@@ABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAII@Z @ 0x1033ECF8 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CImmersiveAppFinderByApplication::Compare(int ***this, int *a2, int a3)
{
  int v3; // esi
  int v5; // edi
  int **v7; // [esp+Ch] [ebp-4h] BYREF

  v7 = 0;
  v3 = *a2;
  v5 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  if ( (*(int (__thiscall **)(_DWORD, int, int ***))(*(_DWORD *)v3 + 48))(*(_DWORD *)(*(_DWORD *)v3 + 48), v3, &v7) >= 0 )
    v5 = (SHIsSameObject(v7, *this) != 0) - 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v5;
}
