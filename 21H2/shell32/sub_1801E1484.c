/*
 * XREFs of sub_1801E1484 @ 0x1801E1484
 * Callers:
 *     sub_18012D7AC @ 0x18012D7AC (sub_18012D7AC.c)
 *     sub_1801E0FA0 @ 0x1801E0FA0 (sub_1801E0FA0.c)
 *     sub_18037F5F0 @ 0x18037F5F0 (sub_18037F5F0.c)
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E1484(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 104);
  v6 = -2147352565;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, a2, &v8);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v8)(v8, &riid, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
