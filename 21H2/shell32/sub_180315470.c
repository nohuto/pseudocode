/*
 * XREFs of sub_180315470 @ 0x180315470
 * Callers:
 *     sub_180313480 @ 0x180313480 (sub_180313480.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180312CF4 @ 0x180312CF4 (sub_180312CF4.c)
 */

__int64 __fastcall sub_180315470(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = sub_180312CF4(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 368) + 24LL))(*(_QWORD *)(a1 + 368), a2);
  return result;
}
