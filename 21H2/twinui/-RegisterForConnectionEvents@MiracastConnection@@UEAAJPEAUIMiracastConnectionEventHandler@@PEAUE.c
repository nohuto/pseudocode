/*
 * XREFs of ?RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUEventRegistrationToken@@PEAW4MiracastConnectionState@@@Z @ 0x180383CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Z @ 0x1803820C0 (--$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAda.c)
 *     ?Add@?$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x180382A7C (-Add@-$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U-$InvokeModeOptions.c)
 */

__int64 __fastcall MiracastConnection::RegisterForConnectionEvents(
        MiracastConnection *this,
        IUnknown *a2,
        struct IUnknown **a3,
        enum MiracastConnectionState *a4)
{
  int v7; // ebx
  _RTL_CRITICAL_SECTION *v9[5]; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v10; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(v9, (_RTL_CRITICAL_SECTION *)((char *)this + 104));
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandler * &>(
         &v10,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::GitEventSourceSupportsAgile<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           (__int64)this + 160,
           v10,
           a3);
    if ( v7 >= 0 )
      *(_DWORD *)a4 = *((_DWORD *)this + 36);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v9);
  return (unsigned int)v7;
}
