/*
 * XREFs of ?TSJobCallback@@YAXPEAXE@Z @ 0x1400722C0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032B40 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140034DF8 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 *     ?CleanupSysProcs@@YAXXZ @ 0x14006F210 (-CleanupSysProcs@@YAXXZ.c)
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140070768 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140070DA0 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 */

void __fastcall TSJobCallback(HANDLE *a1, char a2)
{
  char v2; // si
  HANDLE *v3; // rbx
  HANDLE v4; // r12
  HANDLE v5; // rax
  _DWORD *v6; // r14
  void *v7; // rdi
  DWORD v8; // eax
  CSession *v9; // rcx
  unsigned __int16 v10; // dx
  DWORD v11; // esi
  _DWORD *v12; // rax
  unsigned int v13; // esi
  HANDLE v14; // rax
  DWORD LastError; // eax
  DWORD v16; // eax
  __int64 v17; // rcx
  void *v18; // rcx
  HANDLE *v19; // rbx
  HANDLE v20; // rcx
  HANDLE v21; // rcx
  LPVOID v23; // [rsp+40h] [rbp-68h] BYREF
  HANDLE *v24; // [rsp+48h] [rbp-60h] BYREF
  DWORD v25; // [rsp+50h] [rbp-58h]
  int v26; // [rsp+54h] [rbp-54h]
  void *v27; // [rsp+58h] [rbp-50h]
  int JobObjectInformation[4]; // [rsp+60h] [rbp-48h] BYREF

  v2 = a2;
  v3 = a1;
  v24 = a1;
  v4 = 0LL;
  v27 = 0LL;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_1400C86F0) < 0 )
      return;
    g_pTSJobCallbackLock = &stru_1400C86F0;
  }
  RtlEnterCriticalSection(g_pTSJobCallbackLock);
  if ( !dword_1400C86E8 )
  {
    if ( v2 )
    {
      ReadSysProcsFromRegistry();
      v4 = v3[2];
      v27 = v4;
      v3[2] = 0LL;
      v3[1] = 0LL;
      v5 = 0LL;
    }
    else
    {
      v5 = v3[1];
    }
    if ( v5 )
    {
      v3[1] = 0LL;
      CloseHandle(v3[2]);
      v3[2] = 0LL;
    }
    if ( v4 )
      goto LABEL_45;
    v6 = 0LL;
    v23 = 0LL;
    v7 = 0LL;
    if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, JobObjectInformation, 0x10u, 0LL)
      || (v8 = GetLastError(), v25 = v8, v8 == 234) )
    {
      if ( !JobObjectInformation[0] )
        goto LABEL_40;
      v11 = 8 * JobObjectInformation[0] + 8;
      v12 = WLAlloc(v11);
      v6 = v12;
      v23 = v12;
      if ( !v12 )
        goto LABEL_40;
      if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, v12, v11, 0LL)
        || (v8 = GetLastError(), v25 = v8, v8 == 234) )
      {
        v13 = 0;
        v26 = 0;
        while ( v13 < v6[1] )
        {
          if ( v7 )
            CloseHandle(v7);
          v14 = OpenProcess(0x101000u, 0, v6[2 * v13 + 2]);
          v7 = v14;
          if ( v14 )
          {
            if ( !(unsigned int)IsProcInSysProcs(*(_QWORD *)&v6[2 * v13 + 2], v14) )
            {
              v4 = v7;
              v27 = v7;
              v7 = 0LL;
              goto LABEL_40;
            }
          }
          else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x98u,
              (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
              LastError);
          }
          v26 = ++v13;
        }
        goto LABEL_40;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_40:
        if ( v6 )
          UHHeapFree(&v23);
        if ( v7 )
          CloseHandle(v7);
        v2 = a2;
LABEL_45:
        if ( v4 )
        {
          v3[2] = v4;
          if ( !RegisterWaitForSingleObject(v3 + 1, v4, TSJobCallback, v3, 0xFFFFFFFF, 8u) )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = GetLastError();
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x99u,
                (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
                v16);
            }
            v3[1] = 0LL;
            CloseHandle(v3[2]);
            v3[2] = 0LL;
          }
        }
        if ( !v3[1] && !v2 && *((_QWORD *)v3[4] + 4) )
        {
          AsyncLogoff((PVOID)0x14);
          UHHeapFree((LPVOID *)&v24);
          v3 = v24;
        }
        if ( v3 )
          v17 = (__int64)v3[1];
        else
          v17 = 0LL;
        v18 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, v17);
        if ( v18 == (void *)-1LL )
        {
          v19 = v24;
          if ( v24 )
          {
            v20 = v24[1];
            if ( v20 )
            {
              UnregisterWait(v20);
              v19[1] = 0LL;
            }
            v21 = v19[2];
            if ( v21 )
            {
              CloseHandle(v21);
              v19[2] = 0LL;
            }
            UHHeapFree((LPVOID *)&v24);
          }
          dword_1400C86E8 = 1;
        }
        else if ( v18 )
        {
          UnregisterWait(v18);
        }
        goto LABEL_70;
      }
      v10 = 151;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_40;
      }
      v10 = 150;
    }
    WPP_SF_D(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids, v8);
    goto LABEL_40;
  }
  CleanupSysProcs();
LABEL_70:
  RtlLeaveCriticalSection(g_pTSJobCallbackLock);
}
