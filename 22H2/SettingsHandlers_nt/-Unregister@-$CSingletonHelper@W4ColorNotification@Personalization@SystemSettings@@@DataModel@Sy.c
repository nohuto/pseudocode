/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180105E6C
 * Callers:
 *     ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x18010293C (--1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ @ 0x180102AAC (--1ColorSetting_ColorMode@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ @ 0x1801033EC (--1ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_EColorSetting_CustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180103880 (--_EColorSetting_CustomColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180104790 (--_GColorSetting_EnableAutoColor@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180104D90 (--_GColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x180105A8C (--1ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180109600 (--_EColorSetting_RecentColors@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180110DF0 (--_GCLockScreenBackground@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180114910 (--_GLockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180118240 (--_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180120950 (--_GPersonalizePreview@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016C370 (--_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Unregister(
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
  if ( !byte_18033F29A && qword_18033F280 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033F280, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_18033F2D0);
  v10 = &stru_18033F2D0;
  for ( i = (__int64 *)qword_18033F288; i != &qword_18033F288; i = (__int64 *)*i )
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
  LeaveCriticalSection(&stru_18033F2D0);
  v10 = 0LL;
  EnterCriticalSection(&stru_18033F2A0);
  if ( !dword_18033F2C8 && (__int64 *)qword_18033F288 == &qword_18033F288 && !byte_18033F300 && dword_18033F310 >= 0 )
  {
    v3 = 1;
    byte_18033F300 = 1;
    EventW = qword_18033F2F8;
    if ( qword_18033F2F8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_18033F2F8;
    qword_18033F2F8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_18033F2F8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_18033F2A0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::Personalization::g_ColorSingleton[2])(&SystemSettings::Personalization::g_ColorSingleton);
    byte_18033F29A = 0;
    dword_18033F310 = -2147418113;
    if ( qword_18033F308 )
    {
      CoDecrementMTAUsage(qword_18033F308);
      qword_18033F308 = 0LL;
    }
    byte_18033F300 = 0;
    if ( qword_18033F2F8 )
      SetEvent(qword_18033F2F8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
