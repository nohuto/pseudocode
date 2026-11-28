/*
 * XREFs of sub_1803F4310 @ 0x1803F4310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F4310(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 40LL))(*(_QWORD *)(a1 + 80));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 80) + 56LL))(*(_QWORD *)(a1 + 80), a3);
  return result;
}
