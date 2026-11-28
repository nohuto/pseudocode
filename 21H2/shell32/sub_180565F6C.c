/*
 * XREFs of sub_180565F6C @ 0x180565F6C
 * Callers:
 *     sub_180566078 @ 0x180566078 (sub_180566078.c)
 *     sub_18056624C @ 0x18056624C (sub_18056624C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180565F6C(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = -2147467259;
  if ( a1 && (**a1)(a1, &stru_1806221A0, &v3) >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL, 0LL, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
