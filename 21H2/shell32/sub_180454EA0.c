/*
 * XREFs of sub_180454EA0 @ 0x180454EA0
 * Callers:
 *     sub_18044FD50 @ 0x18044FD50 (sub_18044FD50.c)
 *     sub_180455380 @ 0x180455380 (sub_180455380.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180454EA0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 72) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 104LL))(*(_QWORD *)(a1 + 32));
    *(_DWORD *)(a1 + 72) = 0;
  }
  return result;
}
