/*
 * XREFs of _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_ @ 0x1800D1C98
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D9E00 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        __int64 *a4,
        _QWORD *a5)
{
  __int64 *v6; // rcx

  *(_DWORD *)a1 = *a2;
  *(_DWORD *)(a1 + 4) = *a3;
  v6 = (__int64 *)(a1 + 8);
  *v6 = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6);
  *(_QWORD *)(a1 + 16) = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 16));
  return a1;
}
