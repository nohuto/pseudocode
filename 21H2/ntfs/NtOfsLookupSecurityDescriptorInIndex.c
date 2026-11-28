/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C013DE3C
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C013DB58 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_4186059065__private_IsEnabledDeviceUsage @ 0x1C0035DF0 (Feature_4186059065__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtOfsFreeReadContext @ 0x1C013E184 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  unsigned int *v4; // r15
  int v5; // r9d
  __int64 v6; // rsi
  unsigned int v7; // eax
  ULONG v8; // r9d
  int IsEnabledDeviceUsage; // eax
  int v10; // r9d
  _DWORD *v11; // rdi
  __int64 v12; // [rsp+50h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  _DWORD *v14; // [rsp+60h] [rbp-B8h] BYREF
  PVOID P; // [rsp+68h] [rbp-B0h]
  int v16; // [rsp+70h] [rbp-A8h]
  int v17; // [rsp+74h] [rbp-A4h]
  _DWORD *v18; // [rsp+78h] [rbp-A0h]
  __int64 v19[2]; // [rsp+80h] [rbp-98h] BYREF
  __int128 v20; // [rsp+90h] [rbp-88h]
  __int64 v21; // [rsp+A0h] [rbp-78h]
  __int64 v22; // [rsp+A8h] [rbp-70h]
  _BYTE v23[48]; // [rsp+B0h] [rbp-68h] BYREF

  v17 = 0;
  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  P = 0LL;
  Bcb = 0LL;
  v14 = 0LL;
  v16 = 8;
  v4 = a2 + 2;
  v18 = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v12) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL),
      (__int64)NtOfsMatchSecurityHash,
      *v4,
      (__int64)&v12,
      (__int64)v19,
      48,
      v23);
    v21 = 0LL;
    if ( !(_DWORD)v12 )
      break;
    if ( (_DWORD)v20 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2037205,
        v5,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL) + 8LL,
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F15D5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2037205LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL) + 8,
        0,
        2037205LL);
    }
    v6 = *((_QWORD *)&v20 + 1);
    v22 = *((_QWORD *)&v20 + 1);
    v7 = a2[6];
    v8 = *(_DWORD *)(*((_QWORD *)&v20 + 1) + 16LL);
    if ( v7 == v8 && v7 >= 0x14 )
    {
      NtfsMapStream(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(LARGE_INTEGER *)(*((_QWORD *)&v20 + 1) + 8LL),
        v8,
        &Bcb,
        (PVOID *)&v14);
      IsEnabledDeviceUsage = Feature_4186059065__private_IsEnabledDeviceUsage();
      v11 = v14;
      if ( IsEnabledDeviceUsage
        && (*v14 != *(_DWORD *)v6
         || v14[1] != *(_DWORD *)(v6 + 4)
         || v14[4] != *(_DWORD *)(v6 + 16)
         || *((_QWORD *)v14 + 1) != *(_QWORD *)(v6 + 8)) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          2037254,
          v10,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL) + 8LL,
          0LL,
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x119001F1606LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2037254LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741774,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL) + 8,
          0,
          2037254LL);
      }
      if ( !memcmp(a2 + 7, v14 + 5, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v4 = *(_OWORD *)v11;
        v4[4] = v11[4];
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( P )
    NtOfsFreeReadContext(P);
}
