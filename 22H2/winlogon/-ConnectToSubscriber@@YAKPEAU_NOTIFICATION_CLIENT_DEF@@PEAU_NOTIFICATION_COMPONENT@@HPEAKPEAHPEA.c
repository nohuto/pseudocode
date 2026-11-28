/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x14001A7A0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017B80 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     NotifyReportEvent @ 0x140016BF4 (NotifyReportEvent.c)
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14001AB50 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WaitForDesiredService @ 0x14001BB50 (WaitForDesiredService.c)
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14006A90C (WPP_SF_S.c)
 *     WPP_SF_DD @ 0x14006A974 (WPP_SF_DD.c)
 *     WPP_SF_SD @ 0x14006D170 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x14006D1F0 (WPP_SF_SS_ea_14006D1F0.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140094C84 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x1400952D0 (-WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z.c)
 *     WPP_SF_SlS @ 0x140095508 (WPP_SF_SlS.c)
 */

__int64 __fastcall ConnectToSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        int a3,
        unsigned int *a4,
        int *a5,
        struct _NOTIFICATION_COMPONENT **a6)
{
  int *v6; // r14
  unsigned __int64 v9; // r12
  struct _NOTIFICATION_COMPONENT *v10; // rsi
  __int64 v11; // rbx
  ULONGLONG TickCount64; // r15
  unsigned int v13; // r8d
  SC_HANDLE v14; // rcx
  __int64 v16; // rax
  bool v17; // zf
  const WCHAR *v18; // r14
  int v19; // esi
  int v20; // eax
  DWORD v21; // esi
  CMachine *v22; // rcx
  unsigned int v23; // edx
  unsigned __int16 v24; // ax
  int v25; // r8d
  DWORD LastError; // eax
  SC_HANDLE v27; // rax
  struct _NOTIFICATION_CLIENT_DEF *v28; // rcx
  unsigned int v29; // eax
  struct _NOTIFICATION_CLIENT_DEF *v30; // rcx
  unsigned int v31; // eax
  DWORD v32; // eax
  CMachine *v33; // r10
  __int64 v34; // rdx
  const wchar_t *v35; // rcx
  unsigned int *v36; // rsi
  __int64 v37; // r9
  struct _NOTIFICATION_COMPONENT **v38; // rax
  unsigned int v39; // [rsp+30h] [rbp-59h] BYREF
  int v40; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v41; // [rsp+38h] [rbp-51h]
  int v42; // [rsp+3Ch] [rbp-4Dh] BYREF
  struct _NOTIFICATION_CLIENT_DEF *v43; // [rsp+40h] [rbp-49h]
  int v44; // [rsp+48h] [rbp-41h]
  HANDLE TokenHandle; // [rsp+50h] [rbp-39h] BYREF
  int *v46; // [rsp+58h] [rbp-31h]
  unsigned int *v47; // [rsp+60h] [rbp-29h]
  struct _NOTIFICATION_COMPONENT **v48; // [rsp+68h] [rbp-21h]
  struct _NOTIFICATION_COMPONENT *v49; // [rsp+70h] [rbp-19h] BYREF
  int v50; // [rsp+78h] [rbp-11h]
  int v51; // [rsp+7Ch] [rbp-Dh]
  struct _NOTIFICATION_COMPONENT *v52; // [rsp+80h] [rbp-9h] BYREF
  int v53; // [rsp+88h] [rbp-1h]
  int v54; // [rsp+8Ch] [rbp+3h]

  v6 = a5;
  v46 = a5;
  v9 = 60000LL;
  v48 = a6;
  v10 = a2;
  v47 = a4;
  v43 = a1;
  v41 = -1;
  v40 = 1;
  v42 = 1;
  v44 = 1;
  if ( !a2 )
    v10 = (struct _NOTIFICATION_COMPONENT *)&unk_1400ABEE0;
  v11 = -1LL;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    v49 = v10;
    v16 = -1LL;
    do
      v17 = *((_WORD *)v10 + ++v16) == 0;
    while ( !v17 );
    v50 = 2 * v16 + 2;
    v51 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v49);
  }
  TickCount64 = GetTickCount64();
  if ( !_wcsicmp(*((const wchar_t **)a2 + 72), L"TrustedInstaller") )
  {
    v41 = IsServiceExpectedToStart(v43, a2, &v40, &v42);
    if ( v41 == 1 )
      v9 = 600000LL;
  }
  if ( !*((_DWORD *)a2 + 150) )
    goto LABEL_7;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
  }
  v18 = (const WCHAR *)*((_QWORD *)a2 + 72);
  v19 = 0;
  TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
    goto LABEL_27;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
  }
  v20 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v20 >= 0 )
  {
    RevertToSelf();
    v19 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids);
    }
LABEL_27:
    WaitForDesiredService(v18);
    if ( v19 )
    {
      if ( !SetThreadToken(0LL, TokenHandle) )
      {
        LastError = GetLastError();
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            18LL,
            &WPP_dee1fec175ed3bc1a62ebb36f32fb4e0_Traceguids,
            LastError);
        }
      }
      CloseHandle(TokenHandle);
    }
    goto LABEL_30;
  }
  RtlNtStatusToDosError(v20);
LABEL_30:
  v6 = v46;
LABEL_7:
  v39 = BuildRpcBinding((LPCWCH)a2);
  v13 = v39;
  if ( !v39 )
    goto LABEL_8;
  v21 = 50;
  while ( 1 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        56,
        (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        (_DWORD)a2,
        v13);
      v13 = v39;
      v22 = WPP_GLOBAL_Control;
    }
    if ( !a3 )
      break;
    v40 = 0;
    if ( v13 != 1753 )
      break;
    if ( GetTickCount64() - TickCount64 >= v9 )
      goto LABEL_94;
    if ( !*((_QWORD *)v43 + 4) )
    {
      v27 = OpenSCManagerW(0LL, 0LL, 1u);
      v28 = v43;
      *((_QWORD *)v43 + 4) = v27;
      if ( !*((_QWORD *)v28 + 4) )
      {
LABEL_72:
        v29 = v41;
        goto LABEL_73;
      }
    }
    v29 = v41;
    if ( v41 == -1 )
      goto LABEL_71;
    if ( v41 == 1 )
    {
      if ( GetTickCount() - *((_DWORD *)a2 + 148) <= 0x1388 )
        goto LABEL_72;
LABEL_71:
      v29 = IsServiceExpectedToStart(v43, a2, &v40, &v42);
      v41 = v29;
    }
LABEL_73:
    if ( !*((_QWORD *)v43 + 4) )
      goto LABEL_89;
    if ( !v29 )
    {
      v40 = 1;
LABEL_94:
      v22 = WPP_GLOBAL_Control;
      v13 = v39;
      break;
    }
    if ( v44 )
    {
      v44 = 0;
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          57,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          (_DWORD)a2,
          *((_QWORD *)a2 + 72));
      }
      v31 = WaitForServiceToStart(v30, a2, v9);
      if ( v31 && v31 != 1053 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v31);
        }
        Sleep(v21);
        v32 = v21 + 50;
        if ( v21 >= 0xFA )
          v32 = v21;
        v21 = v32;
      }
    }
    else
    {
LABEL_89:
      Sleep(v21);
      if ( v21 < 0xFA )
        v21 += 50;
    }
    v39 = BuildRpcBinding((LPCWCH)a2);
    v13 = v39;
    if ( !v39 )
      goto LABEL_8;
  }
  if ( !v13 )
    goto LABEL_8;
  if ( !v42 )
  {
    if ( v22 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)v22 + 2),
        59,
        (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        (_DWORD)a2,
        *((_QWORD *)a2 + 72));
      v13 = v39;
    }
    goto LABEL_8;
  }
  if ( a3 )
    v23 = -2147477645;
  else
    v23 = -2147477648;
  if ( *((_DWORD *)a2 + 149) )
    v24 = 2;
  else
    v24 = 4;
  NotifyReportEvent(v24, v23, 4LL, &v39, 1u);
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        64,
        (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        (_DWORD)a2,
        v39);
    }
LABEL_44:
    v13 = v39;
    goto LABEL_45;
  }
  if ( !v40 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_117;
    }
    v35 = L"Non-admin";
    if ( v39 != 1753 )
      v35 = L"All";
    WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)L"All", v25, (_DWORD)a2, v39, (__int64)v35);
LABEL_116:
    v33 = WPP_GLOBAL_Control;
    goto LABEL_117;
  }
  if ( !*((_DWORD *)a2 + 149) )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
      goto LABEL_117;
    }
    v34 = 61LL;
LABEL_105:
    WPP_SF_S(*((_QWORD *)v33 + 2), v34, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
    goto LABEL_116;
  }
  v33 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    v34 = 60LL;
    goto LABEL_105;
  }
LABEL_117:
  if ( !*((_DWORD *)a2 + 149) && v40 )
    goto LABEL_44;
  v36 = v47;
  v37 = *v47;
  if ( (_DWORD)v37 )
  {
    if ( (_DWORD)v37 != 1753 )
      goto LABEL_44;
  }
  if ( v33 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v33 + 28) & 1) != 0 && *((_BYTE *)v33 + 25) >= 4u )
    WPP_SF_DD(*((_QWORD *)v33 + 2), 63LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v37, v39);
  v38 = v48;
  v13 = v39;
  *v36 = v39;
  *v38 = a2;
LABEL_45:
  *v6 = v40;
LABEL_8:
  v14 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v14 )
  {
    CloseServiceHandle(v14);
    v13 = v39;
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( !g_TraceRegHandle )
    return v13;
  if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    v52 = a2;
    do
      v17 = *((_WORD *)a2 + ++v11) == 0;
    while ( !v17 );
    v53 = 2 * v11 + 2;
    v54 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v52);
  }
  return v39;
}
