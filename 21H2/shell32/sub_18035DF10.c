/*
 * XREFs of sub_18035DF10 @ 0x18035DF10
 * Callers:
 *     sub_18035E02C @ 0x18035E02C (sub_18035E02C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035DF10(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-38h]
  LPVOID ppv; // [rsp+48h] [rbp-30h] BYREF

  v6 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 64LL))(ppv, a1, 1LL);
    if ( v6 >= 0 )
    {
      if ( a3 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 88LL))(v8, a3);
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
      (*(void (__fastcall **)())(*(_QWORD *)v8 + 16LL))();
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
