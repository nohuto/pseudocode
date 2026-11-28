/*
 * XREFs of sub_18029C044 @ 0x18029C044
 * Callers:
 *     sub_18029CB64 @ 0x18029CB64 (sub_18029CB64.c)
 *     sub_18029CCCC @ 0x18029CCCC (sub_18029CCCC.c)
 *     sub_1802EDC84 @ 0x1802EDC84 (sub_1802EDC84.c)
 *     sub_1803D143C @ 0x1803D143C (sub_1803D143C.c)
 *     sub_1804E1FB8 @ 0x1804E1FB8 (sub_1804E1FB8.c)
 *     sub_18051FD54 @ 0x18051FD54 (sub_18051FD54.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029C044(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = sub_18001DC5C(a1, 0LL, (__int64)a3, (__int64)&riid, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 40LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
