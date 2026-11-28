/*
 * XREFs of NtfsQueryFsControlInfo @ 0x1C0186A40
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164890 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_1549506875__private_IsEnabledDeviceUsage @ 0x1C003571C (Feature_1549506875__private_IsEnabledDeviceUsage.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsQueryFsControlInfo(_DWORD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v14; // [rsp+54h] [rbp-B4h] BYREF
  int v15; // [rsp+58h] [rbp-B0h]
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v18[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v19; // [rsp+88h] [rbp-80h]
  char v20[48]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-40h]
  int v22; // [rsp+D0h] [rbp-38h]

  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  *(_OWORD *)v17 = 0LL;
  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  v22 = 0;
  v13 = 0;
  v14 = 1;
  P = 0LL;
  v7 = 0;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  v8 = *(_QWORD *)(a2 + 136);
  if ( v8 )
  {
    v13 = 1;
    LODWORD(v17[0]) = 4;
    v17[1] = (__int64)&v13;
    v7 = NtOfsReadRecords(
           a1,
           v8,
           (__int64 *)&P,
           (__int64)v17,
           (__int64)NtOfsMatchUlongExact,
           (__int64)v17,
           &v14,
           (int *)v18,
           0x3Cu,
           v20);
    v15 = v7;
    if ( v7 >= 0 )
    {
      if ( !(unsigned int)Feature_1549506875__private_IsEnabledDeviceUsage() || v14 && (unsigned int)v19 >= 0x30 )
      {
        v9 = *((_QWORD *)&v19 + 1);
        *(_QWORD *)(a3 + 24) = *(_QWORD *)(*((_QWORD *)&v19 + 1) + 24LL);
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
      else
      {
        v7 = -1073741210;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226086LL, 2360497LL);
        v15 = -1073741210;
      }
    }
  }
  if ( P )
    NtOfsFreeReadContext(P);
  *a4 -= 48;
  return (unsigned int)v7;
}
