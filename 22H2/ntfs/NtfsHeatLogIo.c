/*
 * XREFs of NtfsHeatLogIo @ 0x1C004EB94
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsHeatLogIo(__int64 a1, __int64 a2)
{
  int ActivityIdIrp; // eax
  _BYTE *v5; // rdx
  _OWORD *ActivityIdThread; // rax
  _BYTE v8[24]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-18h] BYREF

  v9[0] = *(_QWORD *)(a2 + 8);
  v9[1] = 0LL;
  memset(v8, 0, sizeof(v8));
  if ( a1 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a1, &v8[8]);
    v5 = &v8[8];
    if ( ActivityIdIrp < 0 )
      v5 = 0LL;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL, a2);
    if ( ActivityIdThread )
    {
      v5 = &v8[8];
      *(_OWORD *)&v8[8] = *ActivityIdThread;
    }
    else
    {
      v5 = 0LL;
    }
  }
  return FsRtlHeatLogIo(*(_QWORD *)(a2 + 96) + 8240LL, a1, v9, 0LL, v5);
}
