/*
 * XREFs of TraceLoggingInputSuppressionEntry @ 0x1C0020140
 * Callers:
 *     HidpFdoNotifySystemInputSuppression @ 0x1C00128D8 (HidpFdoNotifySystemInputSuppression.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0010090 (__security_check_cookie.c)
 */

void TraceLoggingInputSuppressionEntry()
{
  __int64 v0; // r8
  __int64 v1; // r9
  int v2; // r10d
  __int16 v3; // ax
  __int16 v4; // ax
  __int16 v5; // [rsp+30h] [rbp-59h] BYREF
  __int16 v6; // [rsp+34h] [rbp-55h] BYREF
  int v7; // [rsp+38h] [rbp-51h] BYREF
  int v8; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v9; // [rsp+40h] [rbp-49h] BYREF
  __int64 v10; // [rsp+48h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+50h] [rbp-39h] BYREF
  __int16 *v12; // [rsp+70h] [rbp-19h]
  __int64 v13; // [rsp+78h] [rbp-11h]
  __int16 *v14; // [rsp+80h] [rbp-9h]
  __int64 v15; // [rsp+88h] [rbp-1h]
  int *v16; // [rsp+90h] [rbp+7h]
  __int64 v17; // [rsp+98h] [rbp+Fh]
  int *v18; // [rsp+A0h] [rbp+17h]
  __int64 v19; // [rsp+A8h] [rbp+1Fh]
  int *v20; // [rsp+B0h] [rbp+27h]
  __int64 v21; // [rsp+B8h] [rbp+2Fh]
  __int64 *v22; // [rsp+C0h] [rbp+37h]
  __int64 v23; // [rsp+C8h] [rbp+3Fh]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v1 )
      v3 = *(_WORD *)(v1 + 108);
    else
      v3 = 0;
    v5 = v3;
    v12 = &v5;
    v13 = 2LL;
    if ( v1 )
      v4 = *(_WORD *)(v1 + 110);
    else
      v4 = 0;
    v6 = v4;
    v15 = 2LL;
    v23 = 8LL;
    v14 = &v6;
    v16 = &v7;
    v8 = *(_DWORD *)(v1 + 1792);
    v18 = &v8;
    v9 = *(_DWORD *)(v1 + 1760);
    v20 = &v9;
    v10 = *(_QWORD *)(v1 + 1808);
    v22 = &v10;
    v7 = v2;
    v17 = 4LL;
    v19 = 4LL;
    v21 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C00263DF, v0, v1, 8u, &v11);
  }
}
