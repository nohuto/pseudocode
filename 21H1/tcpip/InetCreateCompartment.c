/*
 * XREFs of InetCreateCompartment @ 0x1C01B9BC0
 * Callers:
 *     InetCreateOrReferenceCompartmentById @ 0x1C01B9D1C (InetCreateOrReferenceCompartmentById.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetCreateCompartment(__int64 a1, unsigned int a2, _QWORD *a3)
{
  _QWORD *PoolWithTag; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x6F436E49u);
  *a3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  PoolWithTag[3] = 0LL;
  PoolWithTag[4] = 0LL;
  *(_DWORD *)PoolWithTag = a2;
  *((_DWORD *)PoolWithTag + 1) = 1;
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(a1 + 336))(PoolWithTag + 4, a2);
}
