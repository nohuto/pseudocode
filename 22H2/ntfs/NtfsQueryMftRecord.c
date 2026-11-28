/*
 * XREFs of NtfsQueryMftRecord @ 0x1C00021A8
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004DAC0 (NtfsRepairObjectId.c)
 *     NtfsOpenFcbById @ 0x1C00D48E8 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D5388 (NtfsTryOpenFcb.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01FF474 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0241B8C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0243BF8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02459B8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0246800 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReadMftRecord @ 0x1C00DD800 (NtfsReadMftRecord.c)
 */

void __fastcall NtfsQueryMftRecord(int a1, int a2, int a3, __int64 a4, _WORD *a5, _QWORD *a6, int *a7)
{
  int *v7; // r8
  _WORD *v8; // rcx
  __int16 v9; // ax
  int v10; // edx
  int v11; // [rsp+20h] [rbp-38h]
  PVOID Bcb; // [rsp+40h] [rbp-18h] BYREF
  _WORD *v13; // [rsp+78h] [rbp+20h] BYREF

  Bcb = 0LL;
  v13 = 0LL;
  NtfsReadMftRecord(a1, a2, a3, 0, v11, 4, &Bcb, (PVOID *)&v13);
  v7 = a7;
  if ( a7 )
  {
    *a7 = 0;
    v8 = v13;
    v9 = v13[11];
    v10 = 0;
    if ( (v9 & 1) != 0 )
    {
      *v7 = 1;
      v10 = 1;
      v9 = v8[11];
    }
    if ( (v9 & 4) != 0 )
    {
      v10 |= 4u;
      *v7 = v10;
      v9 = v8[11];
    }
    if ( (v9 & 2) != 0 )
    {
      v10 |= 0x10u;
      *v7 = v10;
    }
    if ( !*((_QWORD *)v13 + 4) )
    {
      v10 |= 2u;
      *v7 = v10;
    }
    if ( *(_DWORD *)v13 != FileSignature )
      *v7 = v10 | 8;
  }
  if ( a5 )
    *a5 = v13[8];
  if ( a6 )
    *a6 = *((_QWORD *)v13 + 4);
  if ( Bcb )
    CcUnpinData(Bcb);
}
