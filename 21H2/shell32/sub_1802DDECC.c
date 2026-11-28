/*
 * XREFs of sub_1802DDECC @ 0x1802DDECC
 * Callers:
 *     sub_1802DDF60 @ 0x1802DDF60 (sub_1802DDF60.c)
 *     sub_1802DE050 @ 0x1802DE050 (sub_1802DE050.c)
 *     sub_1802DF66C @ 0x1802DF66C (sub_1802DF66C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DDECC(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, &stru_18061F0F8, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v5 + 64LL))(
           v5,
           0LL,
           &unk_180620D28,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
