/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801497F8
 * Callers:
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x180148A38 (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x18014A1BC (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014B160 (--_ECInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014B3F0 (--_GCInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014BA10 (--_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014BF70 (--_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014C1A0 (--_ECInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014C300 (--_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014C470 (--_ECInputTouchPadTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014C600 (--_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014C800 (--_ECInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014CA20 (--_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014CBB0 (--_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014CD40 (--_ECInputTouchPadZoomEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014CED0 (--_GCInputTouchPadRotateEnabled@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x18014D0AC (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 *     ??_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18014E720 (--_ECInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x18014F90C (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+10h]
  __int64 v12; // [rsp+70h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_1803420EA && qword_1803420D0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803420D0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180342120);
  v10 = &stru_180342120;
  for ( i = (__int64 *)qword_1803420D8; i != &qword_1803420D8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_180342120);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803420F0);
  if ( !dword_180342118 && (__int64 *)qword_1803420D8 == &qword_1803420D8 && !byte_180342150 && dword_180342160 >= 0 )
  {
    v3 = 1;
    byte_180342150 = 1;
    EventW = qword_180342148;
    if ( qword_180342148 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180342148;
    qword_180342148 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180342148 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803420F0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Input::g_InputTouchPadSingleton[2])(&SystemSettings::Input::g_InputTouchPadSingleton);
    byte_1803420EA = 0;
    dword_180342160 = -2147418113;
    if ( qword_180342158 )
    {
      CoDecrementMTAUsage(qword_180342158);
      qword_180342158 = 0LL;
    }
    byte_180342150 = 0;
    if ( qword_180342148 )
      SetEvent(qword_180342148);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
