/*
 * XREFs of sub_1804585D0 @ 0x1804585D0
 * Callers:
 *     sub_180459908 @ 0x180459908 (sub_180459908.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180459C74 @ 0x180459C74 (sub_180459C74.c)
 */

__int64 __fastcall sub_1804585D0(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+24h] [rbp-24h]
  _DWORD v7[2]; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*a1 + 104LL))(*a1, v7);
  (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 96LL))(*a1, &v5);
  if ( v7[0] != v5 )
    return sub_180459C74(a1, a2);
  result = v6;
  if ( v7[1] != v6 )
    return sub_180459C74(a1, a2);
  return result;
}
