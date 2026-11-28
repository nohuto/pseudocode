/*
 * XREFs of ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x140036018
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140035C74 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D570 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140020E94 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     _alloca_probe @ 0x140047680 (_alloca_probe.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 */

__int64 __fastcall WlRemindersClear(int a1)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  struct _PROCESS_INFORMATION v5; // [rsp+50h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v6; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v7[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v7, 0, 0x1248uLL);
  memset_0(&v6, 0, sizeof(v6));
  memset(&v5, 0, sizeof(v5));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
  }
  StringCchPrintfW(v7, 2340LL, L" -c -s %ld -f %ld -t %s -m %s -a %d -u %s", 0LL, 0LL, L"Empty", L"Empty", a1, L"Empty");
  v6.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  v6.cb = 104;
  v6.wShowWindow = 0;
  v2 = CUser::CreateProcessW(qword_1400D11F0, (const WCHAR *)L"wlrmdr.exe", (WCHAR *)v7, 8, &v6, &v5, 0);
  v3 = v2;
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids, v2);
    }
  }
  else
  {
    CloseHandle(v5.hThread);
    CloseHandle(v5.hProcess);
  }
  return v3;
}
