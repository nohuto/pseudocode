/*
 * XREFs of TraceLoggingIrpCreateFailed @ 0x1C0017884
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0002990 (HidpIrpMajorCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 */

void TraceLoggingIrpCreateFailed()
{
  __int64 v0; // r9
  const CHAR *v1; // r10
  __int16 v2; // ax
  __int16 v3; // ax
  __int64 v4; // r9
  __int16 v5; // [rsp+30h] [rbp-19h] BYREF
  __int16 v6; // [rsp+34h] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v8; // [rsp+60h] [rbp+17h]
  int v9; // [rsp+68h] [rbp+1Fh]
  int v10; // [rsp+6Ch] [rbp+23h]
  __int16 *v11; // [rsp+70h] [rbp+27h]
  int v12; // [rsp+78h] [rbp+2Fh]
  int v13; // [rsp+7Ch] [rbp+33h]
  _BYTE v14[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0029058 > 5 && tlgKeywordOn((__int64)&dword_1C0029058, 0x400000000000LL) )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 108);
    else
      v2 = 0;
    v10 = 0;
    v5 = v2;
    v8 = &v5;
    v9 = 2;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 110);
    else
      v3 = 0;
    v13 = 0;
    v6 = v3;
    v12 = 2;
    v11 = &v6;
    tlgCreate1Sz_char((__int64)v14, v1);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0029058,
      (unsigned __int8 *)dword_1C0024BBA,
      (__int64)&v7,
      v4,
      5u,
      &v7);
  }
}
