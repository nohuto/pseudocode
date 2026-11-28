/*
 * XREFs of NtfsGetRemainingQuota @ 0x1C023B144
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C005FB38 (NtfsGatherAllocationInformationEx.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x1C0164E20 (NtfsGatherAllocationInformation.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C025BA2C (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     Feature_2936504634__private_IsEnabledDeviceUsage @ 0x1C0035818 (Feature_2936504634__private_IsEnabledDeviceUsage.c)
 *     TotalUserQuotaCharge @ 0x1C004FB24 (TotalUserQuotaCharge.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C023A814 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C023B358 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C023B4E8 (NtfsMarkQuotaCorrupt.c)
 */

void __fastcall NtfsGetRemainingQuota(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 *v8; // rbx
  __int64 v9; // r15
  void *v10; // r12
  PVOID v11[2]; // [rsp+30h] [rbp-98h] BYREF
  int v12[4]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v13; // [rsp+50h] [rbp-78h]
  __int64 v14; // [rsp+60h] [rbp-68h] BYREF
  __int128 v15; // [rsp+68h] [rbp-60h]
  PVOID Bcb; // [rsp+78h] [rbp-50h]
  __int128 v17; // [rsp+80h] [rbp-48h] BYREF
  __int128 v18; // [rsp+90h] [rbp-38h]
  unsigned int v19; // [rsp+D8h] [rbp+10h] BYREF

  v19 = a2;
  v17 = 0LL;
  v18 = 0LL;
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v8 = *(__int64 **)(a1 + 96);
  v11[1] = v8;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    *a3 = -1LL;
    *a4 = -1LL;
    return;
  }
  Bcb = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8[17] + 168), v8[17], 0);
  v12[0] = 4;
  *(_QWORD *)&v12[2] = &v19;
  *(_QWORD *)&v13 = 0LL;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, v8[17], (__int64)v12, (__int64)&v17, (__int64)&v14, a5) >= 0 )
  {
    if ( !(unsigned int)Feature_2936504634__private_IsEnabledDeviceUsage() || (unsigned int)v18 >= 0x30 )
    {
      v9 = *((_QWORD *)&v18 + 1);
      v10 = (void *)NtfsInitializeQuotaControlBlock(v8, v19);
      v11[0] = v10;
      if ( (unsigned __int64)TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10) < *(_QWORD *)(v9 + 32) )
        *a3 = *(_QWORD *)(v9 + 32) - TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10);
      else
        *a3 = 0LL;
      NtfsDereferenceQuotaControlBlock((__int64)v8, v11, 0);
      *a4 = *(_QWORD *)(v9 + 32);
      goto LABEL_12;
    }
    NtfsMarkQuotaCorrupt(a1, v8);
  }
  *a3 = 0LL;
  *a4 = 0LL;
LABEL_12:
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8[17] + 168), 0);
}
