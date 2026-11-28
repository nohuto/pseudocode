/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007EB24
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14006B4EC (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F240 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F300 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F3C0 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     MprNotifyAppStart @ 0x140007C20 (MprNotifyAppStart.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x14000AB84 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140014748 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     UHHeapFree @ 0x140030644 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400311A8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x14004761E (memcpy_0.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14006F650 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14006FD4C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x1400700D8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x14007E9FC (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     MprChangePasswordNotify @ 0x140094300 (MprChangePasswordNotify.c)
 */

__int64 __fastcall MprChangeNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int IsKnownAuthenticationPackage; // ebx
  __int64 v5; // rdi
  __int64 v6; // rcx
  int started; // r9d
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v10; // rsi
  void *v11; // rax
  void *v12; // rbx
  void *v13; // rcx
  _PROCESS_INFORMATION hObject[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+70h] [rbp+18h] BYREF
  LPVOID v18; // [rsp+78h] [rbp+20h] BYREF

  IsKnownAuthenticationPackage = 13;
  memset(hObject, 0, 24);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( !v5 )
    goto LABEL_42;
  if ( MprIsProtectedUser(a1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids);
    }
    goto LABEL_42;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v5 + 4),
                                   &v17);
  v16 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_42;
  }
  if ( *(_DWORD *)(v5 + 4) != 255 && (!v17 || **(_DWORD **)(v5 + 16) != 7) )
    goto LABEL_42;
  started = MprNotifyAppStart(v6, hObject);
  v16 = started;
  if ( started == 21 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 23;
LABEL_20:
    WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids, started);
LABEL_21:
    IsKnownAuthenticationPackage = 0;
LABEL_22:
    v16 = IsKnownAuthenticationPackage;
    goto LABEL_42;
  }
  if ( started )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 24;
    goto LABEL_20;
  }
  started = StartProcessInJob(hObject, 0, (LPVOID *)&g_pJob);
  v16 = started;
  if ( started )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v9 = 25;
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(v5 + 16);
  v11 = WLAlloc(*(unsigned __int16 *)(v10 + 8) + 2LL);
  v12 = v11;
  v18 = v11;
  if ( !v11 )
  {
    IsKnownAuthenticationPackage = 8;
    goto LABEL_22;
  }
  memcpy_0(v11, (const void *)(*(_QWORD *)(v5 + 16) + *(_QWORD *)(v10 + 16)), *(unsigned __int16 *)(v10 + 8));
  v13 = 0LL;
  if ( *(_DWORD *)(v5 + 4) == 255 )
    v13 = v12;
  IsKnownAuthenticationPackage = MprChangePasswordNotify(v13, v5, (unsigned int)(a2 != 0) + 2);
  v16 = IsKnownAuthenticationPackage;
  v17 = 1;
  WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>((char *)&v17, (int *)&v16);
  UHHeapFree(&v18);
  if ( IsKnownAuthenticationPackage
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      (__int64)&WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids,
      IsKnownAuthenticationPackage);
  }
LABEL_42:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob((LPVOID *)&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject[0].hProcess )
    CloseHandle(hObject[0].hProcess);
  if ( hObject[0].hThread )
    CloseHandle(hObject[0].hThread);
  return IsKnownAuthenticationPackage;
}
