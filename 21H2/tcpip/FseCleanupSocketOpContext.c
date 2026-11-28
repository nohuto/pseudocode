/*
 * XREFs of FseCleanupSocketOpContext @ 0x1C01B75F4
 * Callers:
 *     FseFreePreAllocatedSocketOpContext @ 0x1C01B77A4 (FseFreePreAllocatedSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1C01B780C (FseFreeSocketOpContext.c)
 *     CleanupMessageContext @ 0x1C01B8530 (CleanupMessageContext.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FseCleanupSocketOpContext(__int64 a1)
{
  _IRP *v2; // rcx
  struct _MDL *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx

  if ( a1 )
  {
    v2 = *(_IRP **)(a1 + 40);
    if ( v2 )
    {
      IoFreeIrp(v2);
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    v3 = *(struct _MDL **)(a1 + 56);
    if ( v3 )
    {
      IoFreeMdl(v3);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    v4 = *(void **)(a1 + 48);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x74537346u);
      *(_QWORD *)(a1 + 48) = 0LL;
    }
    if ( !*(_BYTE *)(a1 + 16) )
    {
      v5 = *(_QWORD *)(a1 + 32) + 8LL;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5, 0xFFFFFFFF) == 1 )
        (*(void (**)(void))(v5 + 8))();
    }
  }
}
