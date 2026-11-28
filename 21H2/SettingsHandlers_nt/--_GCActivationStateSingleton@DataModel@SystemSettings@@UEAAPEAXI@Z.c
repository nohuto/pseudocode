/*
 * XREFs of ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077C20
 * Callers:
 *     ??_ECActivationStateSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z @ 0x180085120 (--_ECActivationStateSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18001423C (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180015180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CActivationStateSingleton *__fastcall SystemSettings::DataModel::CActivationStateSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        char a2)
{
  __int64 v2; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v6; // rbx
  HANDLE v7; // rax
  __int64 v8; // rcx

  v2 = *((_QWORD *)this + 250);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v2 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    *((_QWORD *)this + 250) = 0LL;
  }
  v6 = *((_QWORD *)this + 249);
  if ( v6 )
  {
    v7 = GetProcessHeap();
    HeapFree(v7, 0, (LPVOID)(v6 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    *((_QWORD *)this + 249) = 0LL;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this + 40);
  v8 = *((_QWORD *)this + 3);
  if ( v8 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release((volatile signed __int32 *)(2 * v8));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
