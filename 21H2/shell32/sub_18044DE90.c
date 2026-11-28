/*
 * XREFs of sub_18044DE90 @ 0x18044DE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D204 @ 0x18004D204 (sub_18004D204.c)
 *     sub_18004D2DC @ 0x18004D2DC (sub_18004D2DC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044DE90(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  unsigned int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147467259;
  v4 = sub_18004D2DC(a1 - 72, a2);
  if ( v4 != -1 )
  {
    v3 = sub_18004D204(a1 - 72, v4, (unsigned int *)&v6);
    if ( v3 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 840) + 384LL))(
                             *(_QWORD *)(a1 + 840),
                             v6,
                             0LL);
  }
  return (unsigned int)v3;
}
