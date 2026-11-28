/*
 * XREFs of ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180030CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x18002915C (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18002F2A4 (-SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV-$basic_string@GU.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleDriverSetting *this)
{
  char v2; // al
  int v3; // edi
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-60h]
  _QWORD v9[7]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v10; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  EnterCriticalSection(&stru_1803468B0);
  v2 = HIBYTE(word_1803468A8);
  v3 = (int)dword_180346920;
  if ( (int)dword_180346920 < 0 )
    v2 = 1;
  HIBYTE(word_1803468A8) = v2;
  LeaveCriticalSection(&stru_1803468B0);
  if ( v3 < 0 )
    goto LABEL_13;
  SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(v4, &v7);
  if ( v7 )
  {
    v9[0] = off_180249860;
    v10 = v9;
    SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(v7, (__int64)this + 216, (__int64)v9);
    if ( v10 )
    {
      v5 = v9;
      LOBYTE(v5) = v10 != v9;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v10 + 32LL))(v10, v5);
    }
  }
  else
  {
    v3 = -2147418113;
  }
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
  if ( v3 < 0 )
  {
LABEL_13:
    if ( v3 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCD1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v3);
  }
}
