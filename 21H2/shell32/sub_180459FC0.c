/*
 * XREFs of sub_180459FC0 @ 0x180459FC0
 * Callers:
 *     sub_180458EF4 @ 0x180458EF4 (sub_180458EF4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800544C8 @ 0x1800544C8 (sub_1800544C8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180459FC0(__int64 a1)
{
  int v2; // ebx
  void *v3; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    v2 = 0;
    v3 = 0LL;
    if ( SHCoCreateInstance_0(0LL, &stru_18061A9B8, 0LL, &stru_18061A9C8, &v3) >= 0
      && !(*(unsigned int (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v3 + 112LL))(v3, a1, 0LL) )
    {
      LOBYTE(v2) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v3 + 56LL))(v3) != 0;
      sub_1800544C8(v2);
    }
    sub_1800056F0((__int64 *)&v3);
  }
}
