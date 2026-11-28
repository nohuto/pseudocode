/*
 * XREFs of sub_18042C0FC @ 0x18042C0FC
 * Callers:
 *     sub_18042BBE0 @ 0x18042BBE0 (sub_18042BBE0.c)
 *     sub_18042C32C @ 0x18042C32C (sub_18042C32C.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18030CCB4 @ 0x18030CCB4 (sub_18030CCB4.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18042C0FC(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int i; // ebx
  unsigned int v2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v3; // [rsp+28h] [rbp-18h] BYREF
  __int64 (__fastcall ***v4)(_QWORD, const IID *, IShellItem **); // [rsp+30h] [rbp-10h] BYREF

  v3 = 0LL;
  if ( (**a1)(a1, &stru_18061F048, &v3) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 56LL))(v3, &v2) >= 0 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v4 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, i, &v4) >= 0 )
        sub_18030CCB4(v4, 0LL);
      sub_180006170((__int64 *)&v4);
    }
  }
  sub_180006170(&v3);
}
