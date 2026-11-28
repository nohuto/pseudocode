/*
 * XREFs of sub_18044E970 @ 0x18044E970
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D204 @ 0x18004D204 (sub_18004D204.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044E970(__int64 a1, unsigned int a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  result = sub_18004D204(a1 - 56, a2, (unsigned int *)&v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _OWORD *))(**(_QWORD **)(a1 + 856) + 280LL))(
             *(_QWORD *)(a1 + 856),
             v6,
             0LL,
             a3);
  return result;
}
