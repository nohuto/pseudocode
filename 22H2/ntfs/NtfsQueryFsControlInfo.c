/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C0179460
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C015FE40 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtOfsFreeReadContext @ 0x1C0105D40 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0105D94 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(_DWORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int Records; // r14d
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int P[3]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v15[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v16; // [rsp+70h] [rbp-98h]
  __int64 v17[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v18; // [rsp+88h] [rbp-80h]
  char v19[48]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-40h]
  int v21; // [rsp+D0h] [rbp-38h]

  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  *(_OWORD *)v15 = 0LL;
  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  v21 = 0;
  v13 = 0;
  P[0] = 1;
  *(_QWORD *)&P[1] = 0LL;
  Records = 0;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  v8 = *(_QWORD *)(a2 + 136);
  if ( v8 )
  {
    v13 = 1;
    LODWORD(v15[0]) = 4;
    v15[1] = (__int64)&v13;
    Records = NtOfsReadRecords(
                a1,
                v8,
                (__int64 *)&P[1],
                (__int64)v15,
                (__int64)NtOfsMatchUlongExact,
                (__int64)v15,
                P,
                (unsigned int *)v17,
                0x3Cu,
                v19);
    v16 = Records;
    if ( Records >= 0 )
    {
      v9 = *((_QWORD *)&v18 + 1);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(*((_QWORD *)&v18 + 1) + 24LL);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v9 + 32);
      if ( (*(_DWORD *)(a2 + 4512) & 0x600) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x100u;
      if ( (*(_DWORD *)(a2 + 4508) & 0x700u) > 0x100 )
        *(_DWORD *)(a3 + 40) |= 0x200u;
      v10 = *(_DWORD *)(v9 + 4);
      if ( (v10 & 0x20) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 2u;
      }
      else if ( (v10 & 0x40) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 1u;
      }
      v11 = *(_DWORD *)(v9 + 4);
      if ( (v11 & 0x100) != 0 )
      {
        *(_DWORD *)(a3 + 40) |= 0x20u;
        v11 = *(_DWORD *)(v9 + 4);
      }
      if ( (v11 & 0x80u) != 0 )
        *(_DWORD *)(a3 + 40) |= 0x10u;
    }
  }
  if ( *(_QWORD *)&P[1] )
    NtOfsFreeReadContext(*(_QWORD **)&P[1]);
  *a4 -= 48;
  return (unsigned int)Records;
}
