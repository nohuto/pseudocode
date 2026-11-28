/*
 * XREFs of sub_18032436C @ 0x18032436C
 * Callers:
 *     sub_180323D8A @ 0x180323D8A (sub_180323D8A.c)
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18032436C(_QWORD *a1)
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
  sub_180038654((__int64)a1);
}
