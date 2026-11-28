/*
 * XREFs of PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C0063EF0
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C0052F40 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 *     ArbTestAllocation @ 0x1C0052FE0 (ArbTestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C005EC58 (PciRollbackMemoryOrderingLists.c)
 *     PciFpbArbMempAddResource @ 0x1C00642D8 (PciFpbArbMempAddResource.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C0064504 (PciFpbArbMempFixResourceRequirement.c)
 */

__int64 __fastcall PciFpbArbMem_ForwardTestAllocationUpstream(__int64 a1, int a2, __int64 ****a3)
{
  _QWORD *v5; // rdi
  _QWORD *v7; // r12
  int v8; // esi
  __int64 v9; // rbp
  __int64 ****fixed; // rax
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rax
  __int64 i; // rax
  __int64 v15; // r14
  __int64 v16; // rbx
  int v17; // eax
  void *v18; // rcx
  __int64 v19; // rdi

  v5 = (_QWORD *)a1;
  if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    return 3221225485LL;
  v7 = 0LL;
  v8 = -1073741823;
  v9 = *(_QWORD *)(**(_QWORD **)(a1 + 16) + 680LL);
  if ( v9 )
  {
    while ( 1 )
    {
      *((_OWORD *)v5 + 9) = 0LL;
      v5[20] = 0LL;
      fixed = (__int64 ****)PciFpbArbMempFixResourceRequirement(*v5, a3);
      a3 = fixed;
      if ( !fixed )
      {
        v8 = -1073741670;
        goto LABEL_19;
      }
      v5[18] = v7;
      v5[20] = fixed;
      v7 = v5 + 18;
      v5[19] = v5;
      v11 = *(_QWORD *)(v9 + 312);
      *(_BYTE *)(v11 + 25) = a2 == 0;
      *(_BYTE *)(v11 + 26) = 1;
      v12 = ArbTestAllocation(v9, fixed);
      *(_WORD *)(v11 + 25) = 0;
      v8 = v12;
      if ( v12 >= 0 )
        break;
      PciRollbackMemoryOrderingLists(v9);
      v13 = v5[2];
      if ( (*(_DWORD *)(v13 + 192) & 2) == 0 )
      {
        v5 = (_QWORD *)v5[2];
        v9 = *(_QWORD *)(**(_QWORD **)(v13 + 16) + 680LL);
        if ( v9 )
          continue;
      }
      goto LABEL_10;
    }
    (*(void (__fastcall **)(__int64))(v9 + 168))(v9);
LABEL_10:
    if ( v8 >= 0 )
    {
      v8 = PciFpbArbMempAddResource(v5, *(_QWORD *)(*v5 + 680LL), v5[20]);
      if ( v8 >= 0 )
      {
        for ( i = v5[18]; i; i = *(_QWORD *)(v15 + 144) )
        {
          v15 = *(_QWORD *)(i + 8);
          v16 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v15 + 16) + 680LL) + 312LL);
          *(_BYTE *)(v16 + 26) = 1;
          v17 = ArbTestAllocation(*(_QWORD *)(**(_QWORD **)(v15 + 16) + 680LL), *(__int64 *****)(v15 + 160));
          *(_BYTE *)(v16 + 26) = 0;
          v8 = v17;
          if ( v17 < 0 )
            break;
          (*(void (**)(void))(*(_QWORD *)(**(_QWORD **)(v15 + 16) + 680LL) + 168LL))();
          v8 = PciFpbArbMempAddResource(v15, *(_QWORD *)(*(_QWORD *)v15 + 680LL), *(_QWORD *)(v15 + 160));
          if ( v8 < 0 )
            break;
        }
      }
    }
  }
  while ( 1 )
  {
LABEL_19:
    v18 = (void *)v5[20];
    if ( v18 )
      ExFreePoolWithTag(v18, 0x42696350u);
    v19 = v5[18];
    if ( !v19 )
      break;
    v5 = *(_QWORD **)(v19 + 8);
  }
  return (unsigned int)v8;
}
