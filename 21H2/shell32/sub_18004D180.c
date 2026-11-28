/*
 * XREFs of sub_18004D180 @ 0x18004D180
 * Callers:
 *     sub_180134428 @ 0x180134428 (sub_180134428.c)
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 *     sub_18044E884 @ 0x18044E884 (sub_18044E884.c)
 * Callees:
 *     sub_18004D204 @ 0x18004D204 (sub_18004D204.c)
 *     sub_18004D2DC @ 0x18004D2DC (sub_18004D2DC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004D180(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  unsigned int v6; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v5 = -2147467259;
  v6 = sub_18004D2DC(a1 - 72);
  if ( v6 != -1 )
  {
    v5 = sub_18004D204(a1 - 72, v6, &v8);
    if ( v5 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 840) + 360LL))(
                             *(_QWORD *)(a1 + 840),
                             v8,
                             a3);
  }
  return (unsigned int)v5;
}
