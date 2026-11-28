/*
 * XREFs of TraceLoggingZwOpenKeyFailed @ 0x1C0016F08
 * Callers:
 *     HidpGetFastResumeDisableState @ 0x1C00370E4 (HidpGetFastResumeDisableState.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 */

void TraceLoggingZwOpenKeyFailed()
{
  __int64 v0; // r8
  unsigned __int16 *v1; // r9
  int v2; // r10d
  int v3; // [rsp+30h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+40h] [rbp-9h] BYREF
  int *v5; // [rsp+60h] [rbp+17h]
  __int64 v6; // [rsp+68h] [rbp+1Fh]
  _DWORD *v7; // [rsp+70h] [rbp+27h]
  __int64 v8; // [rsp+78h] [rbp+2Fh]
  __int64 v9; // [rsp+80h] [rbp+37h]
  _DWORD v10[2]; // [rsp+88h] [rbp+3Fh] BYREF

  if ( (unsigned int)dword_1C0029058 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0029058, 0x400000000000LL) )
    {
      v10[1] = 0;
      v5 = &v3;
      v3 = v2;
      v7 = v10;
      v9 = *((_QWORD *)v1 + 1);
      v10[0] = *v1;
      v6 = 4LL;
      v8 = 2LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0029058,
        (unsigned __int8 *)dword_1C0024B52,
        v0,
        (__int64)v1,
        5u,
        &v4);
    }
  }
}
