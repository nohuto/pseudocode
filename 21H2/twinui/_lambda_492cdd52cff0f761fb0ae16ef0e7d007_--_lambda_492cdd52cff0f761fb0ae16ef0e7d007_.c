/*
 * XREFs of _lambda_492cdd52cff0f761fb0ae16ef0e7d007_::_lambda_492cdd52cff0f761fb0ae16ef0e7d007_ @ 0x1800D3344
 * Callers:
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803DBF28 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IEBAXXZ @ 0x1803DB554 (-InternalAddRef@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_492cdd52cff0f761fb0ae16ef0e7d007_::_lambda_492cdd52cff0f761fb0ae16ef0e7d007_(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _QWORD *a5)
{
  __int64 v5; // r10

  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = *a3;
  *(_DWORD *)(a1 + 12) = *a4;
  *(_QWORD *)(a1 + 16) = *a5;
  Microsoft::WRL::ComPtr<TabletModeToast>::InternalAddRef();
  return v5;
}
