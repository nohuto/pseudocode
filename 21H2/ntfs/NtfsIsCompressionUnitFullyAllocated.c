/*
 * XREFs of NtfsIsCompressionUnitFullyAllocated @ 0x1C0022D38
 * Callers:
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsGetAllocationHint @ 0x1C0013578 (NtfsGetAllocationHint.c)
 *     NtfsFreeReservedClusters @ 0x1C0022A18 (NtfsFreeReservedClusters.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 */

char __fastcall NtfsIsCompressionUnitFullyAllocated(__int64 a1, __int64 a2, unsigned __int64 a3, char a4, LONGLONG *a5)
{
  int v7; // edi
  int v8; // r15d
  LONGLONG v9; // rbx
  signed __int64 v10; // r14
  LONGLONG v11; // r12
  char v12; // dl
  LONGLONG v13; // rcx
  bool v14; // cc
  LONGLONG v16; // [rsp+38h] [rbp-50h] BYREF
  LONGLONG v17; // [rsp+40h] [rbp-48h] BYREF
  LONGLONG i; // [rsp+48h] [rbp-40h]

  v17 = 0LL;
  v16 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  v10 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 488LL);
  v11 = -(int)v10 & a3;
  if ( a4 )
  {
    v7 = 0x40000;
    v8 = *(_DWORD *)(a1 + 16) & 0x40000;
    *(_DWORD *)(a1 + 16) |= 0x40000u;
  }
  v12 = NtfsLookupAllocation(a1, a2, v11, &v17, &v16);
  if ( v12 )
  {
    v13 = v16;
    v9 = v16;
    for ( i = v16; ; i = v9 )
    {
      v14 = v9 <= v10;
      if ( v9 >= v10 )
        break;
      v11 += v13;
      v12 = NtfsLookupAllocation(a1, a2, v11, &v17, &v16);
      if ( !v12 )
      {
        v14 = v9 <= v10;
        break;
      }
      v13 = v16;
      v9 += v16;
    }
    if ( !v14 )
      v9 = v10;
    i = v9;
  }
  if ( a4 )
    *(_DWORD *)(a1 + 16) = v8 | *(_DWORD *)(a1 + 16) & ~v7;
  if ( a5 )
    *a5 = v9;
  return v12;
}
