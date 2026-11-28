/*
 * XREFs of sub_180374B40 @ 0x180374B40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180374B40(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 376LL))(a1)
    || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 384LL))(a1) )
  {
    return 1;
  }
  return v2;
}
