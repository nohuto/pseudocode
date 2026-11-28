/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800322C8
 * Callers:
 *     ??0CBrailleInstallationSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180029EF0 (--0CBrailleInstallationSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002A774 (--0CBrailleEnableSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002AA10 (--0CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18002B32C (-CreateInstance@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_stri.c)
 *     ??0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002BB18 (--0CBrailleAddDeviceSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18002C9D4 (-CreateInstance@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 *     ??0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002FF58 (--0CBrailleBlinkingCursorSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800304C8 (--0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180034CF8 (--$Make@VCBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microso.c)
 *     ??$Make@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180034DE4 (--$Make@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Micros.c)
 *     ??$Make@VCBrailleInputTableTypeSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleInputTableTypeSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180034ED0 (--$Make@VCBrailleInputTableTypeSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$Make@VCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180034FCC (--$Make@VCBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??$Make@VCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@@12@XZ @ 0x1800350C8 (--$Make@VCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Micros.c)
 *     ??$Make@VCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180035260 (--$Make@VCBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Micro.c)
 * Callees:
 *     ?_Initialization@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180015320 (-_Initialization@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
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
  EnterCriticalSection(&stru_1803448B0);
  _InterlockedIncrement(&dword_1803448D8);
  if ( byte_180344910 && hEvent )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hEvent, (LPDWORD)&dwindex);
  if ( !byte_1803448AA && !(_BYTE)word_1803448A8 )
  {
    LOBYTE(word_1803448A8) = 1;
    if ( !dword_180344888 )
      goto LABEL_12;
    EventW = hObject;
    if ( !hObject )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)hObject;
      hObject = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      hObject = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    LODWORD(dword_180344920) = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Accessibility::g_brailleLogicSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  LeaveCriticalSection(&stru_1803448B0);
  v9 = 0LL;
  EnterCriticalSection(&stru_1803448E0);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_180344898;
    if ( *(__int64 **)(qword_180344898 + 8) != &qword_180344898 )
      __fastfail(3u);
    *v6 = qword_180344898;
    *(_QWORD *)(a2 + 16) = &qword_180344898;
    *(_QWORD *)(v7 + 8) = v6;
    qword_180344898 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803448D8);
  LeaveCriticalSection(&stru_1803448E0);
  v10 = 0LL;
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Initialization((__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton);
}
