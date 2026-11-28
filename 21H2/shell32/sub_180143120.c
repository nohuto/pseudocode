/*
 * XREFs of sub_180143120 @ 0x180143120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18014021C @ 0x18014021C (sub_18014021C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details *__fastcall sub_180143120(Concurrency::details *lpMem)
{
  struct Concurrency::details::_Threadpool_chore *v2; // rdx

  (*((void (__fastcall **)(_QWORD))lpMem + 3))(*((_QWORD *)lpMem + 4));
  return sub_18014021C(lpMem, v2);
}
