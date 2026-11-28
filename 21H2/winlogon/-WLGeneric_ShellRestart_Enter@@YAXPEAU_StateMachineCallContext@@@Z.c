/*
 * XREFs of ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007F330
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x1400055BC (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E300 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x1400213A4 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14002C218 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     UHHeapFree @ 0x140034AD4 (UHHeapFree.c)
 *     memset_0 @ 0x140048D96 (memset_0.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14006DF08 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_SD @ 0x14006E730 (WPP_SF_SD.c)
 *     ??$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z @ 0x140077FBC (--$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z.c)
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x1400790E4 (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x14008BF7C (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

void __fastcall WLGeneric_ShellRestart_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  wchar_t **v2; // r8
  wchar_t *i; // rbx
  wchar_t **v4; // r8
  struct _PROCESS_INFORMATION v5; // [rsp+48h] [rbp-A0h] BYREF
  struct _STARTUPINFOW v6; // [rsp+60h] [rbp-88h] BYREF
  int v7; // [rsp+F0h] [rbp+8h] BYREF
  wchar_t *String; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v9; // [rsp+100h] [rbp+18h]

  v1 = *((_QWORD *)a1 + 1);
  v7 = 0;
  String = 0LL;
  memset_0(&v6, 0, sizeof(v6));
  v9 = v1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE2u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, L"AutoRestartShell", 1u) )
  {
    if ( (unsigned int)AllocAndGetAlternateShell(&String)
      || (v7 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v1, L"Shell", &String)) == 0
      || (String = AllocAndExpandEnvironmentStrings(g_wszRestartShellCommand)) != 0LL )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE5u,
          (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
          (const char *)String);
      }
      v6.cb = 104;
      v6.wShowWindow = 5;
      v6.dwFlags = 1;
      v6.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      for ( i = wcstok(String, L",", v2); i; i = wcstok(0LL, L",", v4) )
      {
        while ( iswspace(*i) )
          ++i;
        v7 = CUser::CreateProcessW(*(CUser **)(v1 + 32), 0LL, (WCHAR *)i, 0, &v6, &v5, 0);
        if ( v7 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xE6u,
              (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
              (const char *)i);
          }
          break;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xE7u,
            (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
            (const char *)i);
        }
        CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)v1, 4u, 1073742826LL, 0, 0LL, 1u, i);
        CloseHandle(v5.hThread);
        CloseHandle(v5.hProcess);
      }
    }
    else
    {
      v7 = 14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE4u,
          (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids,
          14);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE3u, (__int64)&WPP_7b69d7c7fa3e3ebaee11c69745e7280f_Traceguids);
  }
  if ( String )
    UHHeapFree((LPVOID *)&String);
  RecordBlackboxInfo(L"ShellRestart", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  LODWORD(String) = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
  WinlogonProvider::ShellRestart<unsigned long,unsigned long &>((int *)&String, &v7);
}
