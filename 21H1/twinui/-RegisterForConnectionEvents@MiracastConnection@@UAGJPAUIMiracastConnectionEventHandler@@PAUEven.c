/*
 * XREFs of ?RegisterForConnectionEvents@MiracastConnection@@UAGJPAUIMiracastConnectionEventHandler@@PAUEventRegistrationToken@@PAW4MiracastConnectionState@@@Z @ 0x10371DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAdapter@@AAPAUIMiracastConnectionEventHandler@@@Details@WRL@Microsoft@@YGJPAPAUIMiracastConnectionEventHandlerAdapter@@AAPAUIMiracastConnectionEventHandler@@@Z @ 0x10370ACE (--$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAda.c)
 *     ?Add@?$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAUIMiracastConnectionEventHandlerAdapter@@PAUEventRegistrationToken@@@Z @ 0x10371069 (-Add@-$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U-$InvokeModeOptions.c)
 */

int __stdcall MiracastConnection::RegisterForConnectionEvents(
        MiracastConnection *this,
        struct IMiracastConnectionEventHandler *a2,
        struct EventRegistrationToken *a3,
        enum MiracastConnectionState *a4)
{
  int v4; // esi
  LPCRITICAL_SECTION lpCriticalSection; // [esp+8h] [ebp-8h] BYREF
  IUnknown *pUnk; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 56));
  pUnk = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandler * &>(
         &pUnk,
         (struct IUnknown **)&a2);
  if ( v4 >= 0 )
  {
    v4 = Windows::Internal::GitEventSourceSupportsAgile<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           (RTL_SRWLOCK *)this + 23,
           pUnk,
           a3);
    if ( v4 >= 0 )
      *(_DWORD *)a4 = *((_DWORD *)this + 20);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v4;
}
