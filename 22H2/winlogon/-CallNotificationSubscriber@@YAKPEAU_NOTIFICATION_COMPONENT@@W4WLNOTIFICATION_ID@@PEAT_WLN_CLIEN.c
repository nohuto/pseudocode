/*
 * XREFs of ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14001B3E0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140017B80 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     WPP_SF_SS @ 0x14006D1F0 (WPP_SF_SS_ea_14006D1F0.c)
 *     WPP_SF_SSS @ 0x14008A800 (WPP_SF_SSS.c)
 *     WPP_SF_SSD @ 0x14008B7D8 (WPP_SF_SSD.c)
 */

__int64 __fastcall CallNotificationSubscriber(_QWORD *a1, int a2, _DWORD *a3, __int64 a4, CLIENT_CALL_RETURN a5)
{
  __int64 v6; // r14
  _QWORD *v7; // rsi
  CLIENT_CALL_RETURN v8; // r9
  ULONG SessionId; // r11d
  _WORD *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rax
  CMachine *v13; // r10
  CLIENT_CALL_RETURN v14; // rdx
  int v15; // r8d
  __int64 v16; // rax
  CLIENT_CALL_RETURN v17; // rbx
  CLIENT_CALL_RETURN v18; // rax
  __int64 v20; // [rsp+20h] [rbp-168h]
  __int64 v21; // [rsp+28h] [rbp-160h]
  CLIENT_CALL_RETURN v22; // [rsp+58h] [rbp-130h] BYREF
  int v23; // [rsp+60h] [rbp-128h]
  int v24; // [rsp+68h] [rbp-120h]
  __int64 v25; // [rsp+70h] [rbp-118h]
  CLIENT_CALL_RETURN v26; // [rsp+78h] [rbp-110h]
  _QWORD v27[2]; // [rsp+80h] [rbp-108h] BYREF
  CLIENT_CALL_RETURN v28; // [rsp+90h] [rbp-F8h]
  __int64 v29; // [rsp+A0h] [rbp-E8h]
  CLIENT_CALL_RETURN v30; // [rsp+B0h] [rbp-D8h]
  CLIENT_CALL_RETURN v31; // [rsp+B8h] [rbp-D0h]
  CLIENT_CALL_RETURN v32; // [rsp+C0h] [rbp-C8h]
  CLIENT_CALL_RETURN v33; // [rsp+C8h] [rbp-C0h]
  CLIENT_CALL_RETURN v34; // [rsp+D0h] [rbp-B8h]
  CLIENT_CALL_RETURN v35; // [rsp+D8h] [rbp-B0h]
  CLIENT_CALL_RETURN v36; // [rsp+E0h] [rbp-A8h]
  CLIENT_CALL_RETURN v37; // [rsp+E8h] [rbp-A0h]
  CLIENT_CALL_RETURN v38; // [rsp+F0h] [rbp-98h]
  CLIENT_CALL_RETURN v39; // [rsp+F8h] [rbp-90h]
  CLIENT_CALL_RETURN v40; // [rsp+100h] [rbp-88h]
  _QWORD v41[3]; // [rsp+108h] [rbp-80h] BYREF
  int v42; // [rsp+120h] [rbp-68h]
  int v43; // [rsp+124h] [rbp-64h]
  _QWORD v44[3]; // [rsp+128h] [rbp-60h] BYREF
  int v45; // [rsp+140h] [rbp-48h]
  int v46; // [rsp+144h] [rbp-44h]

  v25 = a4;
  v6 = a2;
  v7 = a1;
  v27[1] = a1;
  v24 = a2;
  v29 = a4;
  v8.Pointer = a5.Pointer;
  v26.Pointer = a5.Pointer;
  SessionId = NtCurrentPeb()->SessionId;
  LODWORD(v22.Pointer) = SessionId;
  v10 = a1;
  LODWORD(v27[0]) = a2;
  if ( !a1 )
    v10 = &unk_1400ABEE0;
  if ( g_TraceRegHandle )
  {
    v11 = -1LL;
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Start) )
    {
      v41[0] = v27;
      v41[1] = 4LL;
      v12 = -1LL;
      do
        ++v12;
      while ( v10[v12] );
      v41[2] = v10;
      v42 = 2 * v12 + 2;
      v43 = 0;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v41);
    }
    v8.Pointer = v26.Pointer;
    SessionId = (ULONG)v22.Pointer;
  }
  else
  {
    v11 = -1LL;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      65,
      (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
      (_DWORD)v7,
      (__int64)(&off_1400A1060)[v6]);
    v13 = WPP_GLOBAL_Control;
    v8.Pointer = v26.Pointer;
    SessionId = (ULONG)v22.Pointer;
  }
  switch ( (_DWORD)v6 )
  {
    case 3:
      LODWORD(v20) = SessionId;
      v18.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0,
                      0xBu,
                      0LL,
                      v7[70],
                      v20,
                      dword_1400D0618,
                      *a3,
                      v25).Pointer;
      v40.Pointer = v18.Pointer;
LABEL_25:
      LODWORD(v17.Pointer) = v18.Pointer;
      v13 = WPP_GLOBAL_Control;
      break;
    case 2:
      v14.Pointer = v8.Pointer;
      v28.Pointer = v8.Pointer;
      v15 = 0;
      v23 = 0;
      if ( v8.Simple )
      {
        while ( 1 )
        {
          v16 = -1LL;
          do
            ++v16;
          while ( *(_WORD *)(v14.Simple + 2 * v16) );
          ++v15;
          if ( !(_DWORD)v16 )
            break;
          v15 += v16;
          v23 = v15;
          v14.Simple += 2LL * (unsigned int)(v16 + 1);
          v28.Pointer = v14.Pointer;
        }
        v23 = v15;
      }
      LODWORD(v20) = SessionId;
      v39.Pointer = NdrClientCall3(
                      (MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0,
                      4u,
                      0LL,
                      v7[70],
                      v20,
                      dword_1400D0618,
                      v25,
                      v15,
                      v8.Simple).Pointer;
      LODWORD(v17.Pointer) = v39.Pointer;
      v13 = WPP_GLOBAL_Control;
      break;
    case 0xC:
      LODWORD(v20) = SessionId;
      v38.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 0xDu, 0LL, v7[70], v20).Pointer;
      LODWORD(v17.Pointer) = v38.Pointer;
      v13 = WPP_GLOBAL_Control;
      break;
    default:
      switch ( (int)v6 )
      {
        case 0:
          LODWORD(v20) = SessionId;
          v17.Pointer = NdrClientCall3(
                          (MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0,
                          1u,
                          0LL,
                          v7[70],
                          v20,
                          dword_1400D0618,
                          v25).Pointer;
          v26.Pointer = v17.Pointer;
          v13 = WPP_GLOBAL_Control;
          break;
        case 1:
          LODWORD(v20) = SessionId;
          v27[0] = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 0xCu, 0LL, v7[70], v20).Pointer;
          LODWORD(v17.Pointer) = v27[0];
          v13 = WPP_GLOBAL_Control;
          break;
        case 4:
          LODWORD(v20) = SessionId;
          v31.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 5u, 0LL, v7[70], v20).Pointer;
          LODWORD(v17.Pointer) = v31.Pointer;
          v13 = WPP_GLOBAL_Control;
          break;
        case 5:
          LODWORD(v20) = SessionId;
          v32.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 6u, 0LL, v7[70], v20).Pointer;
          LODWORD(v17.Pointer) = v32.Pointer;
          v13 = WPP_GLOBAL_Control;
          break;
        case 6:
          LODWORD(v20) = SessionId;
          v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 7u, 0LL, v7[70], v20).Pointer;
          v33.Pointer = v18.Pointer;
          goto LABEL_25;
        case 7:
          LODWORD(v20) = SessionId;
          v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 8u, 0LL, v7[70], v20).Pointer;
          v34.Pointer = v18.Pointer;
          goto LABEL_25;
        case 8:
          LODWORD(v20) = SessionId;
          v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 9u, 0LL, v7[70], v20).Pointer;
          v35.Pointer = v18.Pointer;
          goto LABEL_25;
        case 9:
          LODWORD(v20) = SessionId;
          v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 0xAu, 0LL, v7[70], v20).Pointer;
          v36.Pointer = v18.Pointer;
          goto LABEL_25;
        case 10:
          LODWORD(v20) = SessionId;
          v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 2u, 0LL, v7[70], v20).Pointer;
          v22.Pointer = v18.Pointer;
          goto LABEL_25;
        case 11:
          LODWORD(v20) = SessionId;
          v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 3u, 0LL, v7[70], v20).Pointer;
          v30.Pointer = v18.Pointer;
          goto LABEL_25;
        case 13:
          LODWORD(v20) = SessionId;
          v37.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400A10D0, 0xEu, 0LL, v7[70], v20).Pointer;
          LODWORD(v17.Pointer) = v37.Pointer;
          v13 = WPP_GLOBAL_Control;
          break;
        default:
          LODWORD(v17.Pointer) = 0;
          break;
      }
      break;
  }
  if ( LODWORD(v17.Pointer) )
  {
    if ( LODWORD(v17.Pointer) == 997 )
    {
      if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 4u )
        WPP_SF_SSS(
          *((_QWORD *)v13 + 2),
          68,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          (_DWORD)v7,
          (__int64)(&off_1400A1060)[(int)v6],
          v25);
    }
    else if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 4u )
    {
      LODWORD(v21) = v17.Pointer;
      WPP_SF_SSD(
        *((_QWORD *)v13 + 2),
        69,
        (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        (_DWORD)v7,
        (__int64)(&off_1400A1060)[(int)v6],
        v21);
    }
  }
  else if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)v13 + 2),
      67,
      (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
      (_DWORD)v7,
      (__int64)(&off_1400A1060)[(int)v6]);
  }
  LODWORD(v22.Pointer) = v6;
  if ( !v7 )
    v7 = &unk_1400ABEE0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop) )
  {
    v44[0] = &v22;
    v44[1] = 4LL;
    v44[2] = v7;
    do
      ++v11;
    while ( *((_WORD *)v7 + v11) );
    v45 = 2 * v11 + 2;
    v46 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_CallSubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v44);
  }
  return LODWORD(v17.Pointer);
}
