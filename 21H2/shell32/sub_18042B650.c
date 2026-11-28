/*
 * XREFs of sub_18042B650 @ 0x18042B650
 * Callers:
 *     sub_18042CD48 @ 0x18042CD48 (sub_18042CD48.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042B898 @ 0x18042B898 (sub_18042B898.c)
 */

__int64 __fastcall sub_18042B650(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = sub_18042B898();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 200) + 32LL))(
             *(_QWORD *)(a1 + 200),
             a2,
             a3);
  return result;
}
