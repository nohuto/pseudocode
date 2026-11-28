/*
 * XREFs of ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801259F0
 * Callers:
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x180123164 (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ @ 0x1801248E4 (--0ThemeSave@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VThemeRevertToCustom@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeRevertToCustom@Personalization@SystemSettings@@@12@XZ @ 0x180125CDC (--$Make@VThemeRevertToCustom@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@VCurrentThemeLabel@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCurrentThemeLabel@Personalization@SystemSettings@@@12@XZ @ 0x180125DE8 (--$Make@VCurrentThemeLabel@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VThemeAction@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VThemeAction@Personalization@SystemSettings@@@12@XZ @ 0x1801277FC (--$Make@VThemeAction@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VT.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h]
  __int64 v10; // [rsp+60h] [rbp+18h]

  dwindex = a1;
  v3 = 0;
  EnterCriticalSection(&stru_18033F8C0);
  _InterlockedIncrement(&dword_18033F8E8);
  if ( byte_18033F920 && qword_18033F918 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033F918, (LPDWORD)&dwindex);
  if ( !byte_18033F8BA && !byte_18033F8B8 )
  {
    byte_18033F8B8 = 1;
    if ( !dword_18033F898 )
      goto LABEL_12;
    EventW = qword_18033F8A0;
    if ( !qword_18033F8A0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_18033F8A0;
      qword_18033F8A0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_18033F8A0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_18033F930 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Personalization::g_themeHelperSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_18033F8C0);
  v9 = 0LL;
  EnterCriticalSection(&stru_18033F8F0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_18033F8A8;
    if ( *(__int64 **)(qword_18033F8A8 + 8) != &qword_18033F8A8 )
      __fastfail(3u);
    *v6 = qword_18033F8A8;
    *(_QWORD *)(a2 + 16) = &qword_18033F8A8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_18033F8A8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_18033F8E8);
  LeaveCriticalSection(&stru_18033F8F0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::Personalization::g_themeHelperSingleton);
}
