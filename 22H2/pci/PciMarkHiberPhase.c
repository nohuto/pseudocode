/*
 * XREFs of PciMarkHiberPhase @ 0x1C0017670
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x1C000510C (PciNextBusInSegment.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     PciFpbPdoMarkHiberPhase @ 0x1C001E744 (PciFpbPdoMarkHiberPhase.c)
 */

void PciMarkHiberPhase()
{
  PVOID *i; // rbx
  __int64 *j; // rbx
  _QWORD *v2; // rsi
  _QWORD *v3; // rbp
  void *v4; // r15
  void *v5; // r14
  _QWORD *BusInSegment; // rdi
  void *v7; // r8
  void *v8; // r8
  ULONG_PTR v9; // r9
  _QWORD *v10; // rbx
  __int64 k; // rbx
  _QWORD *v12; // rax
  void *v13; // r8
  void *v14; // r8
  void *v15; // r8
  __int64 v16; // rax
  void *v17; // r8
  void *v18; // r8
  void *v19; // r8
  ULONG_PTR v20; // r9
  __int64 v21; // rcx
  void (__fastcall *v22)(_QWORD); // rax

  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
    PoSetHiberRange(
      0LL,
      0x10000u,
      *(PVOID *)&WPP_MAIN_CB.DeviceQueue.32,
      12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock),
      0x70696350u);
  for ( i = (PVOID *)PciEarlyRestoreList; i != &PciEarlyRestoreList; i = (PVOID *)*i )
    PoSetHiberRange(0LL, 0x10000u, i, 0x20uLL, 0x70696350u);
  for ( j = (__int64 *)PciCfgAccessLogListHead; j != &PciCfgAccessLogListHead; j = (__int64 *)*j )
    PoSetHiberRange(0LL, 0x10000u, j - 2, *((unsigned int *)j - 4), 0x73696350u);
  v2 = PciSegmentList;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( PciSegmentList )
  {
    do
    {
      PoSetHiberRange(0LL, 0x10000u, v2, 0x58uLL, 0x73696350u);
      BusInSegment = (_QWORD *)v2[2];
      if ( !BusInSegment )
        goto LABEL_42;
      do
      {
        PoSetHiberRange(0LL, 0x10000u, BusInSegment, 0x4F0uLL, 0x62696350u);
        v7 = (void *)BusInSegment[18];
        if ( v7 )
        {
          PoSetHiberRange(0LL, 0x10000u, v7, 0x3E0uLL, 0x62696350u);
          v10 = *(_QWORD **)(BusInSegment[18] + 928LL);
          if ( !v10 )
            goto LABEL_17;
          PoSetHiberRange(0LL, 0x10000u, v10, 0x7E8uLL, 0x62696350u);
          if ( **(_DWORD **)(BusInSegment[18] + 928LL) != 5 )
            goto LABEL_17;
          v8 = (void *)v10[213];
          v9 = 32LL;
        }
        else
        {
          v8 = (void *)BusInSegment[17];
          v9 = 1592LL;
        }
        PoSetHiberRange(0LL, 0x10000u, v8, v9, 0x62696350u);
LABEL_17:
        for ( k = BusInSegment[19]; k; k = *(_QWORD *)(k + 152) )
        {
          PoSetHiberRange(0LL, 0x10000u, (PVOID)k, 0x748uLL, 0x64696350u);
          v12 = *(_QWORD **)(k + 136);
          if ( v3 != v12 )
          {
            PoSetHiberRange(0LL, 0x10000u, v12, 0x638uLL, 0x64696350u);
            v3 = *(_QWORD **)(k + 136);
            v12 = v3;
          }
          v13 = (void *)v12[4];
          if ( v4 != v13 )
          {
            PoSetHiberRange(0LL, 0x10000u, v13, 0x58uLL, 0x64696350u);
            v4 = *(void **)(*(_QWORD *)(k + 136) + 32LL);
          }
          v14 = *(void **)(k + 1432);
          if ( v5 != v14 )
          {
            PoSetHiberRange(0LL, 0x10000u, v14, 0x18uLL, 0x64696350u);
            v5 = *(void **)(k + 1432);
          }
          v15 = *(void **)(k + 200);
          if ( !v15 )
          {
            v19 = *(void **)(k + 192);
            if ( !v19 )
              goto LABEL_34;
            v20 = 152LL;
            goto LABEL_33;
          }
          PoSetHiberRange(0LL, 0x10000u, v15, 0x750uLL, 0x64696350u);
          v16 = *(_QWORD *)(k + 200);
          v17 = *(void **)(v16 + 72);
          if ( v17 )
          {
            PoSetHiberRange(0LL, 0x10000u, v17, 0x28uLL, 0x64696350u);
            v16 = *(_QWORD *)(k + 200);
          }
          v18 = *(void **)(v16 + 1768);
          if ( v18 )
          {
            PoSetHiberRange(0LL, 0x10000u, v18, 2LL * ((*(_WORD *)(v16 + 1758) & 0x7FFu) + 1), 0x64696350u);
            v16 = *(_QWORD *)(k + 200);
          }
          v19 = *(void **)(v16 + 1856);
          if ( v19 )
          {
            v20 = *(unsigned int *)(v16 + 1852);
LABEL_33:
            PoSetHiberRange(0LL, 0x10000u, v19, v20, 0x64696350u);
          }
LABEL_34:
          if ( (*(_DWORD *)(k + 1660) & 1) != 0 )
            PciFpbPdoMarkHiberPhase(k + 1608);
        }
        if ( !BusInSegment[18] )
        {
          v21 = *(_QWORD *)(BusInSegment[17] + 32LL);
          v22 = *(void (__fastcall **)(_QWORD))(v21 + 80);
          if ( v22 )
            v22(*(_QWORD *)(v21 + 8));
        }
        BusInSegment = (_QWORD *)PciNextBusInSegment(BusInSegment);
      }
      while ( BusInSegment );
LABEL_42:
      v2 = (_QWORD *)*v2;
    }
    while ( v2 );
  }
  PoSetHiberRange(0LL, 0x10000u, (char *)&WPP_MAIN_CB.Dpc.SystemArgument2 + 5, 1uLL, 0x70696350u);
}
