/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180117348
 * Callers:
 *     ??_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801156F0 (--_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180119020 (--_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011A010 (--_ECLockScreenPreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011CEA0 (--_GCSlideshowErrorMessage@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECSlideshowFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011D1B0 (--_ECSlideshowFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011D650 (--_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011EFD0 (--_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Unregister(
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
  if ( !byte_18034140A && qword_1803413F0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803413F0, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180341440);
  v10 = &stru_180341440;
  for ( i = (__int64 *)qword_1803413F8; i != &qword_1803413F8; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_180341440);
  v10 = 0LL;
  EnterCriticalSection(&stru_180341410);
  if ( !dword_180341438 && (__int64 *)qword_1803413F8 == &qword_1803413F8 && !byte_180341470 && dword_180341480 >= 0 )
  {
    v3 = 1;
    byte_180341470 = 1;
    EventW = qword_180341468;
    if ( qword_180341468 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180341468;
    qword_180341468 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180341468 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180341410);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::Personalization::g_SlideshowSingleton + 16LL))(&SystemSettings::Personalization::g_SlideshowSingleton);
    byte_18034140A = 0;
    dword_180341480 = -2147418113;
    if ( qword_180341478 )
    {
      CoDecrementMTAUsage(qword_180341478);
      qword_180341478 = 0LL;
    }
    byte_180341470 = 0;
    if ( qword_180341468 )
      SetEvent(qword_180341468);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
