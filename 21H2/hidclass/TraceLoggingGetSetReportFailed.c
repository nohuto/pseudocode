/*
 * XREFs of TraceLoggingGetSetReportFailed @ 0x1C001B048
 * Callers:
 *     HidpGetSetReport @ 0x1C001A390 (HidpGetSetReport.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingGetSetReportFailed(__int64 a1, __int64 a2, __int64 a3, const CHAR *a4)
{
  __int64 v5; // r9
  int v6; // r10d
  int v7; // r11d
  __int16 v8; // ax
  __int16 v9; // ax
  __int64 v10; // r9
  __int16 v11; // [rsp+30h] [rbp-39h] BYREF
  __int16 v12; // [rsp+34h] [rbp-35h] BYREF
  int v13; // [rsp+38h] [rbp-31h] BYREF
  int v14; // [rsp+3Ch] [rbp-2Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+40h] [rbp-29h] BYREF
  __int16 *v16; // [rsp+60h] [rbp-9h]
  __int64 v17; // [rsp+68h] [rbp-1h]
  __int16 *v18; // [rsp+70h] [rbp+7h]
  __int64 v19; // [rsp+78h] [rbp+Fh]
  int *v20; // [rsp+80h] [rbp+17h]
  __int64 v21; // [rsp+88h] [rbp+1Fh]
  int *v22; // [rsp+90h] [rbp+27h]
  __int64 v23; // [rsp+98h] [rbp+2Fh]
  _BYTE v24[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0029058 > 5 && tlgKeywordOn((__int64)&dword_1C0029058, 0x400000000000LL) )
  {
    if ( v5 )
      v8 = *(_WORD *)(v5 + 108);
    else
      v8 = 0;
    v11 = v8;
    v16 = &v11;
    v17 = 2LL;
    if ( v5 )
      v9 = *(_WORD *)(v5 + 110);
    else
      v9 = 0;
    v12 = v9;
    v19 = 2LL;
    v18 = &v12;
    v13 = v7;
    v20 = &v13;
    v22 = &v14;
    v21 = 4LL;
    v14 = v6;
    v23 = 4LL;
    tlgCreate1Sz_char((__int64)v24, a4);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0029058,
      (unsigned __int8 *)dword_1C0024FBE,
      (__int64)&v15,
      v10,
      7u,
      &v15);
  }
}
