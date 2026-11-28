/*
 * XREFs of sub_180374BA0 @ 0x180374BA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180374BA0(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 456LL))(a1)
    || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 352LL))(a1)
    || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 368LL))(a1)
    || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 432LL))(a1) )
  {
    return 1;
  }
  return v2;
}
