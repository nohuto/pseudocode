/*
 * XREFs of sub_18046F270 @ 0x18046F270
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18024CCA8 @ 0x18024CCA8 (sub_18024CCA8.c)
 */

__int64 __fastcall sub_18046F270(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 32) || (int)sub_18024CCA8((_QWORD *)(a1 + 32)) >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v3 + 32LL))(*v3, a2, a3);
  else
    return 2147942414LL;
}
