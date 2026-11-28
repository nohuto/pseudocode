/*
 * XREFs of sub_180450650 @ 0x180450650
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D2DC @ 0x18004D2DC (sub_18004D2DC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180450650(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // eax

  v3 = sub_18004D2DC(a1 - 72, a2);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 840) + 408LL))(*(_QWORD *)(a1 + 840), v3, v3);
  return 0LL;
}
