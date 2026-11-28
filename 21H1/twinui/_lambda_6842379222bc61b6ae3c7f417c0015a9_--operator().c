/*
 * XREFs of _lambda_6842379222bc61b6ae3c7f417c0015a9_::operator() @ 0x10377393
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6842379222bc61b6ae3c7f417c0015a9___::Run @ 0x10379680 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6842379222bc61b6ae3c7f417c0015a9___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ?GetCoreApplicationViewForWindow@CallerIdentity@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x103E454D (-GetCoreApplicationViewForWindow@CallerIdentity@@YGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 */

void __thiscall lambda_6842379222bc61b6ae3c7f417c0015a9_::operator()(HANDLE *this)
{
  HWND v2; // [esp+0h] [ebp-18h]
  const struct _GUID *Parameter[4]; // [esp+4h] [ebp-14h] BYREF
  int v4; // [esp+14h] [ebp-4h] BYREF

  CRPCTimeout::CRPCTimeout((DWORD *)Parameter, 0x1388u);
  v4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  if ( CallerIdentity::GetCoreApplicationViewForWindow((CallerIdentity *)&v4, v2, Parameter[0], (void **)Parameter[1]) >= 0 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 40))(*(_DWORD *)(*(_DWORD *)v4 + 40), v4);
  if ( this[1] )
    SetEvent(this[1]);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
