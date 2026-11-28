/*
 * XREFs of sub_180454998 @ 0x180454998
 * Callers:
 *     sub_18044FDD0 @ 0x18044FDD0 (sub_18044FDD0.c)
 * Callees:
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180454998(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_18004D488(a1, a2);
  if ( (_DWORD)result != -1 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 912) + 408LL))(
             *(_QWORD *)(a1 + 912),
             (unsigned int)result,
             (unsigned int)result);
  return result;
}
