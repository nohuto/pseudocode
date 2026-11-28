/*
 * XREFs of sub_180418FCC @ 0x180418FCC
 * Callers:
 *     sub_18041A1D0 @ 0x18041A1D0 (sub_18041A1D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180419458 @ 0x180419458 (sub_180419458.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180418FCC(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 i; // rbx
  __int64 v5; // r14

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v5 = *(_QWORD *)(*a1 + 8 * i);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      sub_180419458(v5, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return sub_18001757C(a2);
}
