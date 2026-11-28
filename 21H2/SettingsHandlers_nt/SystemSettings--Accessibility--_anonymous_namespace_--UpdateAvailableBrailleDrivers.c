/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x180030670
 * Callers:
 *     ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180030810 (-HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingN.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x18002915C (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002EC28 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x18007544C (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers()
{
  char v0; // si
  char v1; // al
  int v2; // edi
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rbx
  char v5; // bp
  volatile signed __int32 *v6; // rbx
  SystemSettings::Accessibility::BrailleDriverSettings *v7; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v10; // [rsp+50h] [rbp+8h]

  v0 = 0;
  LODWORD(v10) = 0;
  EnterCriticalSection(&stru_1803468B0);
  v1 = HIBYTE(word_1803468A8);
  v2 = (int)dword_180346920;
  if ( (int)dword_180346920 < 0 )
    v1 = 1;
  HIBYTE(word_1803468A8) = v1;
  LeaveCriticalSection(&stru_1803468B0);
  if ( v2 < 0 )
  {
    v4 = v10;
LABEL_9:
    v5 = 0;
    goto LABEL_10;
  }
  v4 = (volatile signed __int32 *)qword_180346938;
  if ( qword_180346938 )
  {
    _InterlockedAdd((volatile signed __int32 *)(qword_180346938 + 8), 1u);
    v4 = (volatile signed __int32 *)qword_180346938;
  }
  v0 = 1;
  if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
    goto LABEL_9;
  v5 = 1;
LABEL_10:
  if ( (v0 & 1) != 0 )
  {
    if ( v4 )
    {
      if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
        if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      }
    }
  }
  if ( v5 )
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(v3, &v7);
    if ( v7 )
      SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(v7);
    else
      v2 = -2147418113;
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      {
        v6 = v8;
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
  }
  if ( (int)(v2 + 0x80000000) >= 0 && v2 != -2147483638 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC55,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v2);
}
