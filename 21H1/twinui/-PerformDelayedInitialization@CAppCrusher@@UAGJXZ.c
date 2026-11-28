/*
 * XREFs of ?PerformDelayedInitialization@CAppCrusher@@UAGJXZ @ 0x100F1570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __stdcall CAppCrusher::PerformDelayedInitialization(CAppCrusher *this)
{
  HRESULT result; // eax

  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 25);
  result = CoCreateInstance(
             &CLSID_ShellTaskScheduler,
             0,
             1u,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (LPVOID *)this + 25);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 25) + 24))(
             *(_DWORD *)(**((_DWORD **)this + 25) + 24),
             *((_DWORD *)this + 25),
             1,
             -2);
  return result;
}
