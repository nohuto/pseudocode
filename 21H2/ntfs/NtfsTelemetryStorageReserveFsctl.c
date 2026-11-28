/*
 * XREFs of NtfsTelemetryStorageReserveFsctl @ 0x1C0161E90
 * Callers:
 *     NtfsQueryStorageReserve @ 0x1C01619E4 (NtfsQueryStorageReserve.c)
 *     NtfsDefineStorageReserve @ 0x1C0184CCC (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C02557CC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0256468 (NtfsRepairStorageReserve.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0022F44 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     _tlgWriteAgg @ 0x1C006750C (_tlgWriteAgg.c)
 */

void NtfsTelemetryStorageReserveFsctl()
{
  __int64 v0; // r8
  int v1; // r9d
  __int64 v2; // r10
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp-39h] BYREF
  __int64 v6; // [rsp+38h] [rbp-31h] BYREF
  __int64 v7; // [rsp+40h] [rbp-29h] BYREF
  __int64 v8; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+7h]
  __int64 v11; // [rsp+78h] [rbp+Fh]
  __int64 *v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+1Fh]
  int *v14; // [rsp+90h] [rbp+27h]
  __int64 v15; // [rsp+98h] [rbp+2Fh]
  __int64 *v16; // [rsp+A0h] [rbp+37h]
  __int64 v17; // [rsp+A8h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0096078 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0096078, 0x400000000000LL) )
    {
      v5 = v1;
      v10 = &v6;
      v3 = *(_QWORD *)(v2 + 184);
      v6 = 1LL;
      v11 = 8LL;
      v13 = 8LL;
      v4 = *(unsigned int *)(v3 + 24);
      v12 = &v7;
      v14 = &v5;
      v16 = &v8;
      v7 = v4;
      v15 = 4LL;
      v8 = 0x1000000LL;
      v17 = 8LL;
      tlgWriteAgg((__int64)&dword_1C0096078, (unsigned __int8 *)dword_1C006D550, v0, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
}
