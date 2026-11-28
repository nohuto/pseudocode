/*
 * XREFs of CleanupConnectionSocketContext @ 0x1C01B6CD0
 * Callers:
 *     CreatePartition @ 0x1C01B69E4 (CreatePartition.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CleanupConnectionSocketContext(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v3 = (_QWORD *)(a1 - 8);
  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  ExDeleteTimer(*(_QWORD *)(a1 - 8 + 208), a2, a3, 0LL);
  v4 = v3[21];
  v3[21] = 0LL;
  v5 = v4 + 88;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5, 0xFFFFFFFF) == 1 )
    (*(void (**)(void))(v5 + 8))();
  ExFreePoolWithTag(v3, 0x63537346u);
}
