/*
 * XREFs of ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180384E28
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1803837B4 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075A50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800953B4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ??$InvokeDelegates@V_lambda_09bf7d7d0bc086876f9f2b74855529c0_@@UIMiracastConnectionEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_09bf7d7d0bc086876f9f2b74855529c0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180381C00 (--$InvokeDelegates@V_lambda_09bf7d7d0bc086876f9f2b74855529c0_@@UIMiracastConnectionEventHandlerA.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180384C08 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 *     WPP_SF_qSDDD @ 0x18038547C (WPP_SF_qSDDD.c)
 */

char __fastcall MiracastConnection::TryUpdateState(__int64 a1, int a2, unsigned int a3)
{
  int v6; // edx
  int v7; // r8d
  char v8; // si
  volatile int *v9; // rdi
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // rbx
  volatile int *v13; // rdx
  _RTL_CRITICAL_SECTION *v15; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v15, (_RTL_CRITICAL_SECTION *)(a1 + 104));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDDD(*((_QWORD *)WPP_GLOBAL_Control + 12), v6, v7, a1, *(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 144), a2, a3);
  }
  v8 = MiracastConnection::TryTransitionStateFromMiracastStateUnderLock(a1, a2, a3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  if ( v8 )
  {
    v15 = 0LL;
    v9 = (volatile int *)(a1 + 160);
    v10 = (RTL_SRWLOCK *)(a1 + 168);
    AcquireSRWLockExclusive(v10);
    v16 = v10;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v15, v9);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
    v12 = v15;
    if ( v15 )
    {
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_09bf7d7d0bc086876f9f2b74855529c0_,IMiracastConnectionEventHandlerAdapter>(
        v11,
        (volatile int *)v15,
        (RTL_SRWLOCK *)v9);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v12,
        v13);
    }
  }
  return v8;
}
