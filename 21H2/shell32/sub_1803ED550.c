/*
 * XREFs of sub_1803ED550 @ 0x1803ED550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDFC0 @ 0x1803EDFC0 (sub_1803EDFC0.c)
 */

__int64 __fastcall sub_1803ED550(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803EDFC0(a1 - 24);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 152) + 88LL))(*(_QWORD *)(a1 + 152), a2);
  return result;
}
