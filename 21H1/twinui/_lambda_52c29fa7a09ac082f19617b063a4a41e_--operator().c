/*
 * XREFs of _lambda_52c29fa7a09ac082f19617b063a4a41e_::operator() @ 0x1035EFCA
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_52c29fa7a09ac082f19617b063a4a41e___::InternalResumeRT @ 0x1035F720 (shell--TaskScheduler--CSimpleRunnableTask__lambda_52c29fa7a09ac082f19617b063a4a41e___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x103E454D (-GetCoreApplicationViewForWindow@CallerIdentity@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 */

void lambda_52c29fa7a09ac082f19617b063a4a41e_::operator()()
{
  HWND v0; // [esp+0h] [ebp-18h]
  const struct _GUID *Parameter[4]; // [esp+4h] [ebp-14h] BYREF
  int v2; // [esp+14h] [ebp-4h] BYREF

  CRPCTimeout::CRPCTimeout((DWORD *)Parameter, 0x1388u);
  v2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
  if ( CallerIdentity::GetCoreApplicationViewForWindow((CallerIdentity *)&v2, v0, Parameter[0], (void **)Parameter[1]) >= 0 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 40))(*(_DWORD *)(*(_DWORD *)v2 + 40), v2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v2);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
