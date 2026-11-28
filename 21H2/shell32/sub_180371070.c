/*
 * XREFs of sub_180371070 @ 0x180371070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803719D0 @ 0x1803719D0 (sub_1803719D0.c)
 */

__int64 __fastcall sub_180371070(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_1803719D0(a1 - 8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 40) + 112LL))(*(_QWORD *)(a1 + 40), a2);
  return result;
}
