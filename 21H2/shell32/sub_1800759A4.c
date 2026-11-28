/*
 * XREFs of sub_1800759A4 @ 0x1800759A4
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 *     sub_180075120 @ 0x180075120 (sub_180075120.c)
 *     sub_18028AD0C @ 0x18028AD0C (sub_18028AD0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800759A4(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), unsigned int a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = (**a1)(a1, &unk_18061DF88, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
