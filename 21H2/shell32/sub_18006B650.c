/*
 * XREFs of sub_18006B650 @ 0x18006B650
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006B650(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  else
    return 2147942487LL;
}
