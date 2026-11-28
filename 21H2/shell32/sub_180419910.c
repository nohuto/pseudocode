/*
 * XREFs of sub_180419910 @ 0x180419910
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180419910(_BYTE *a1, BOOL *a2)
{
  BOOL v2; // ebx

  v2 = 0;
  if ( a1[100] )
    v2 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 96LL))(a1) != 0;
  *a2 = v2;
  return 0LL;
}
