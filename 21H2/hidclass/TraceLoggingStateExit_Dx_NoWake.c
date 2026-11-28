/*
 * XREFs of TraceLoggingStateExit_Dx_NoWake @ 0x1C0013220
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0001238 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C000170C (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C000B510 (HIDSM_AddEvent.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 */

void TraceLoggingStateExit_Dx_NoWake()
{
  __int64 v0; // r9
  int v1; // r10d
  char v2; // r11
  __int16 v3; // ax
  __int16 v4; // ax
  __int64 v5; // rdx
  char v6; // [rsp+30h] [rbp-59h] BYREF
  __int16 v7; // [rsp+34h] [rbp-55h] BYREF
  __int16 v8; // [rsp+38h] [rbp-51h] BYREF
  int v9; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v10; // [rsp+40h] [rbp-49h] BYREF
  __int64 v11; // [rsp+48h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-39h] BYREF
  __int16 *v13; // [rsp+70h] [rbp-19h]
  __int64 v14; // [rsp+78h] [rbp-11h]
  __int16 *v15; // [rsp+80h] [rbp-9h]
  __int64 v16; // [rsp+88h] [rbp-1h]
  char *v17; // [rsp+90h] [rbp+7h]
  __int64 v18; // [rsp+98h] [rbp+Fh]
  int *v19; // [rsp+A0h] [rbp+17h]
  __int64 v20; // [rsp+A8h] [rbp+1Fh]
  int *v21; // [rsp+B0h] [rbp+27h]
  __int64 v22; // [rsp+B8h] [rbp+2Fh]
  __int64 *v23; // [rsp+C0h] [rbp+37h]
  __int64 v24; // [rsp+C8h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0029058 > 5 && tlgKeywordOn((__int64)&dword_1C0029058, 0x400000000000LL) )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 108);
    else
      v3 = 0;
    v7 = v3;
    v13 = &v7;
    v14 = 2LL;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 110);
    else
      v4 = 0;
    v5 = *(_QWORD *)(v0 + 2120) - *(_QWORD *)(v0 + 2112);
    v8 = v4;
    v15 = &v8;
    v17 = &v6;
    v19 = &v9;
    v10 = *(_DWORD *)(v0 + 1792);
    v21 = &v10;
    v11 = v5;
    v23 = &v11;
    v24 = 8LL;
    v16 = 2LL;
    v6 = v2;
    v18 = 1LL;
    v9 = v1;
    v20 = 4LL;
    v22 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C0029058, (unsigned __int8 *)dword_1C00254BB, 0LL, v0, 8u, &v12);
  }
}
