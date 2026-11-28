/*
 * XREFs of ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x1802AEB00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802AEDA0 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802AF0D8 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::OnUnlocking(
        CLockScreenCallBroker *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v4; // ebx
  void *v5; // rcx
  void (*v6)(void); // rax
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = CLockScreenCallBroker::StartCall(this, &GUID_NULL, a2, a3);
    if ( v4 >= 0 )
    {
      v6 = *(void (**)(void))(**((_QWORD **)this + 33) + 136LL);
      goto LABEL_8;
    }
  }
  else
  {
    ppvOut = 0LL;
    v4 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           &ppvOut);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
      v4 = -2147467259;
    }
    CLockScreenCallBroker::_ResetCallState((char *)this - 24, 0LL);
    v5 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      v6 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
LABEL_8:
      v6();
    }
  }
  return (unsigned int)v4;
}
