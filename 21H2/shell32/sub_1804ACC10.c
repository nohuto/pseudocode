/*
 * XREFs of sub_1804ACC10 @ 0x1804ACC10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AC100 @ 0x1804AC100 (sub_1804AC100.c)
 */

__int64 __fastcall sub_1804ACC10(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int (__fastcall ***v4)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  v1 = sub_1804AC100(a1 - 8, 0LL, (__int64)&unk_1806508E0, &v4);
  if ( v1 >= 0 && (**v4)(v4, &unk_1806329D8, &v3) >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
