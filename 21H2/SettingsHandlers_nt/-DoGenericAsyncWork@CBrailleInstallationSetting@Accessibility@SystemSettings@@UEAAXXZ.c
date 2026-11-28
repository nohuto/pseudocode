/*
 * XREFs of ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18002A460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x180075088 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x18007544C (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this)
{
  char v1; // al
  int v2; // ebx
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rdx
  _QWORD v6[7]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v7; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  EnterCriticalSection(&stru_1803468B0);
  v1 = HIBYTE(word_1803468A8);
  v2 = (int)dword_180346920;
  if ( (int)dword_180346920 < 0 )
    v1 = 1;
  HIBYTE(word_1803468A8) = v1;
  LeaveCriticalSection(&stru_1803468B0);
  if ( v2 < 0 )
  {
    if ( v2 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6D3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v2);
  }
  else
  {
    v3 = (volatile signed __int32 *)qword_180346938;
    if ( qword_180346938 )
    {
      _InterlockedAdd((volatile signed __int32 *)(qword_180346938 + 8), 1u);
      v3 = (volatile signed __int32 *)qword_180346938;
    }
    v4 = qword_180346930;
    if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
    {
      v6[0] = off_180249890;
      v7 = v6;
      SystemSettings::Accessibility::BrailleInstaller::Install(v4, v6);
      if ( v7 )
      {
        v5 = v6;
        LOBYTE(v5) = v7 != v6;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v7 + 32LL))(v7, v5);
      }
    }
    if ( v3 && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( !_InterlockedDecrement(v3 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
}
