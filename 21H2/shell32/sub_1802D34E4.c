/*
 * XREFs of sub_1802D34E4 @ 0x1802D34E4
 * Callers:
 *     sub_1802D36D0 @ 0x1802D36D0 (sub_1802D36D0.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1802D34E4(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx

  v2 = a1[4];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = a1[3];
  if ( v3 )
    sub_1800AB7BC(v3);
  v4 = (void *)a1[1];
  if ( v4 )
    CoTaskMemFree(v4);
}
