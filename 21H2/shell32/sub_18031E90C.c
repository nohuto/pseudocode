/*
 * XREFs of sub_18031E90C @ 0x18031E90C
 * Callers:
 *     sub_1800A573C @ 0x1800A573C (sub_1800A573C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031DF48 @ 0x18031DF48 (sub_18031DF48.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031E90C(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = sub_18031DF48(a1, a2, 0x220000Fu, (__int64)&unk_18061F7B8, (__int64)&v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v6 + 32LL))(v6, &unk_18061EEC0, a3);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v4;
}
