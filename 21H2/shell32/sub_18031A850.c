/*
 * XREFs of sub_18031A850 @ 0x18031A850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031D020 @ 0x18031D020 (sub_18031D020.c)
 */

__int64 __fastcall sub_18031A850(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_18031D020(a1 - 80);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 2784))(*(_QWORD *)(a1 + 2784), a2, a3);
  return result;
}
