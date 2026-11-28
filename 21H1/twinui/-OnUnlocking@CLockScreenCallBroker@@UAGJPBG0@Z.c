/*
 * XREFs of ?OnUnlocking@CLockScreenCallBroker@@UAGJPBG0@Z @ 0x102C7930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StartCall@CLockScreenCallBroker@@UAGJABU_GUID@@PBG1@Z @ 0x102C7B40 (-StartCall@CLockScreenCallBroker@@UAGJABU_GUID@@PBG1@Z.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z @ 0x102C7DEF (-_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z.c)
 */

HRESULT __stdcall CLockScreenCallBroker::OnUnlocking(
        CLockScreenCallBroker *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  HRESULT v3; // edi
  void *v4; // ecx
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF

  if ( a2 )
  {
    v3 = CLockScreenCallBroker::StartCall(this, &GUID_NULL, a2, a3);
    if ( v3 >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 38) + 68))(
        *(_DWORD *)(**((_DWORD **)this + 38) + 68),
        *((_DWORD *)this + 38));
  }
  else
  {
    ppvOut = 0;
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&ppvOut);
    v3 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           (const GUID *const)&SID_ImmersiveLauncher,
           &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           &ppvOut);
    if ( v3 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 24))(*(_DWORD *)(*(_DWORD *)ppvOut + 24), ppvOut);
      v3 = -2147467259;
    }
    CLockScreenCallBroker::_ResetCallState((char *)this - 12, 0);
    v4 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  return v3;
}
