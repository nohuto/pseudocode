/*
 * XREFs of sub_180438A00 @ 0x180438A00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180438A00(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32);
  if ( v1 && (**v1)(v1, &unk_180623758, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
