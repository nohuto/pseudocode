/*
 * XREFs of sub_1801E43F0 @ 0x1801E43F0
 * Callers:
 *     sub_1801E23E8 @ 0x1801E23E8 (sub_1801E23E8.c)
 *     sub_1801E2AC0 @ 0x1801E2AC0 (sub_1801E2AC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1801E43F0(_QWORD *a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(_QWORD *)(*a1 + 8 * i);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_180038654((__int64)a1);
}
