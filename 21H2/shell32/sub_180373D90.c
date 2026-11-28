/*
 * XREFs of sub_180373D90 @ 0x180373D90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180373D90(__int64 a1, _WORD *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 576LL))(a1) )
  {
    *a2 = 0;
    return (unsigned int)-2147467259;
  }
  return v3;
}
