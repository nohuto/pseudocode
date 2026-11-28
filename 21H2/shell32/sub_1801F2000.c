/*
 * XREFs of sub_1801F2000 @ 0x1801F2000
 * Callers:
 *     sub_1801F6154 @ 0x1801F6154 (sub_1801F6154.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801F2000(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rax
  LPVOID v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  *a2 = 0LL;
  v4 = CoCreateInstance(&stru_180625F40, 0LL, 0x17u, &stru_180627D78, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v7 + 104LL))(v7, a1);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      *a2 = v5;
    }
  }
  sub_1800056F0((__int64 *)&v7);
  return (unsigned int)v4;
}
