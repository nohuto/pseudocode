/*
 * XREFs of ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18009BB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x1800424F0 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088930 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$CSMSettings@$$V@TabletModeControllerTelemetry@@SAXXZ @ 0x1800CFCB4 (--$CSMSettings@$$V@TabletModeControllerTelemetry@@SAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5616db713cbb66ca842fecefbb0fa273___ @ 0x1800CFE78 (Windows--Internal--ComTaskPool--QueueTask__lambda_5616db713cbb66ca842fecefbb0fa273___.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@Z @ 0x1800D00E4 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4.c)
 *     _lambda_efd25b4be6106380e71a6dadd7b7cbb9_::_lambda_efd25b4be6106380e71a6dadd7b7cbb9_ @ 0x1800D01F0 (_lambda_efd25b4be6106380e71a6dadd7b7cbb9_--_lambda_efd25b4be6106380e71a6dadd7b7cbb9_.c)
 *     _lambda_efd25b4be6106380e71a6dadd7b7cbb9_::__lambda_efd25b4be6106380e71a6dadd7b7cbb9_ @ 0x1800D0400 (_lambda_efd25b4be6106380e71a6dadd7b7cbb9_--__lambda_efd25b4be6106380e71a6dadd7b7cbb9_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800D16F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletP.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D9C58 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::OnMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3, const WCHAR *a4)
{
  RTL_SRWLOCK *v4; // rbx
  char Ptr; // r12
  void (__fastcall **v8)(RTL_SRWLOCK *, RTL_SRWLOCK **, int *); // rax
  int v9; // edx
  _BOOL8 v10; // rdx
  RTL_SRWLOCK *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  int v17; // eax
  unsigned int v18; // ebx
  BOOL v19; // [rsp+40h] [rbp-20h] BYREF
  RTL_SRWLOCK *v20; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  RTL_SRWLOCK *v23; // [rsp+90h] [rbp+30h] BYREF
  int v24; // [rsp+A8h] [rbp+48h] BYREF

  v4 = this + 11;
  AcquireSRWLockShared(this + 11);
  Ptr = (char)this[69].Ptr;
  v23 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v23);
  if ( !a4 || CompareStringW(0x7Fu, 1u, a4, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0LL;
  LODWORD(v23) = 1;
  v8 = (void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK **, int *))this[-3].Ptr;
  v24 = 1;
  v8[6](this - 3, &v23, &v24);
  LODWORD(this[58].Ptr) = (_DWORD)v23;
  HIDWORD(this[58].Ptr) = v24;
  TabletModeStateHelper::SetCSMState((TabletModeStateHelper *)((char *)&this[55].Ptr + 4));
  v9 = (int)this[8].Ptr;
  HIDWORD(this[56].Ptr) = this[57].Ptr;
  LODWORD(this[57].Ptr) = v9 == 1;
  HIDWORD(this[57].Ptr) = -1;
  TabletModeControllerTelemetry::TabletModeCSMEvent<enum CSMState &,enum CSMState &,enum TabletModeState &,enum TabletModeState &,enum _TMCTRIGGER &,enum SHELLMODE_TRIGGER_CONFIG &,int &>(
    (_DWORD)this + 444,
    (_DWORD)this + 448,
    (_DWORD)this + 452,
    (_DWORD)this + 456,
    (__int64)&this[57].Ptr + 4,
    (__int64)&this[58],
    (__int64)&this[58].Ptr + 4);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopTouchImprovementForTabletPosture>::GetImpl'::`2'::impl) )
    TabletModeControllerTelemetry::CSMSettings<>();
  if ( !Ptr || !(_DWORD)v23 )
    return 0LL;
  v10 = GetSystemMetrics(8195) == 0;
  v19 = v10;
  if ( v10 == LODWORD(this[8].Ptr) )
  {
    TabletModeToast::RemoveToast();
    return 0LL;
  }
  if ( (_DWORD)v23 != 1 )
  {
    if ( (_DWORD)v23 == 2 )
    {
      v17 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _BOOL8, __int64))this[-3].Ptr + 4))(this - 3, v10, 10LL);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x140,
          (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)(unsigned int)v17);
        return v18;
      }
    }
    return 0LL;
  }
  if ( LOBYTE(this[15].Ptr) )
    return 0LL;
  v11 = this - 16;
  v20 = this - 16;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
  v12 = lambda_efd25b4be6106380e71a6dadd7b7cbb9_::_lambda_efd25b4be6106380e71a6dadd7b7cbb9_(v21, &v20, &v19);
  v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_5616db713cbb66ca842fecefbb0fa273___(
          v14,
          v13,
          HIDWORD(this[12].Ptr),
          v12);
  lambda_efd25b4be6106380e71a6dadd7b7cbb9_::__lambda_efd25b4be6106380e71a6dadd7b7cbb9_(v21);
  if ( v15 >= 0 )
  {
    if ( this != (RTL_SRWLOCK *)128 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(this - 16);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13C,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v15);
  if ( this != (RTL_SRWLOCK *)128 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(this - 16);
  return (unsigned int)v15;
}
