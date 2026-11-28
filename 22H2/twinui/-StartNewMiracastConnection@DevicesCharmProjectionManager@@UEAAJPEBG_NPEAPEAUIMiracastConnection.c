/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180382120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075680 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E65C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180095004 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3800 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016CBBC (WPP_SF_.c)
 *     WPP_SF_S @ 0x180174A8C (WPP_SF_S.c)
 *     ??$InvokeDelegates@V_lambda_09bf7d7d0bc086876f9f2b74855529c0_@@UIMiracastConnectionEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_09bf7d7d0bc086876f9f2b74855529c0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18037F9E0 (--$InvokeDelegates@V_lambda_09bf7d7d0bc086876f9f2b74855529c0_@@UIMiracastConnectionEventHandlerA.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x18037FE00 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180381FDC (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180382D9C (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct IMiracastConnection **a4)
{
  int v7; // edi
  volatile int *v8; // rsi
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rcx
  struct MiracastConnection *v11; // rbx
  volatile int *v12; // rdx
  _RTL_CRITICAL_SECTION *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  struct MiracastConnection *v15; // [rsp+60h] [rbp+30h] BYREF
  const unsigned __int16 *v16; // [rsp+68h] [rbp+38h] BYREF
  RTL_SRWLOCK *v17; // [rsp+78h] [rbp+48h] BYREF

  v16 = a2;
  if ( a4 )
    *a4 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    v14,
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Au, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, a2);
  }
  if ( *((_BYTE *)this + 80) || *((_QWORD *)this + 13) )
  {
    v7 = -2147483634;
  }
  else
  {
    v15 = 0LL;
    v17 = (RTL_SRWLOCK *)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
           &v15,
           (struct IUnknown **)&v17,
           &v16);
    if ( v7 >= 0 )
    {
      if ( a4 )
        v7 = (**(__int64 (__fastcall ***)(struct MiracastConnection *, GUID *, struct IMiracastConnection **))v15)(
               v15,
               &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
               a4);
      if ( v7 >= 0 )
      {
        DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, v15);
        MiracastConnection::StartConnection(*((MiracastConnection **)this + 13));
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v14);
  if ( v7 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Bu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    v15 = 0LL;
    v8 = (volatile int *)((char *)this + 56);
    v9 = (RTL_SRWLOCK *)((char *)this + 64);
    AcquireSRWLockExclusive(v9);
    v17 = v9;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v15, v8);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
    v11 = v15;
    if ( v15 )
    {
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_09bf7d7d0bc086876f9f2b74855529c0_,IMiracastConnectionEventHandlerAdapter>(
        v10,
        (volatile int *)v15,
        (RTL_SRWLOCK *)v8);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
        (__int64)v11,
        v12);
    }
  }
  return (unsigned int)v7;
}
