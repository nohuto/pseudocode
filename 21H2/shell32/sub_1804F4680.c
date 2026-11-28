/*
 * XREFs of sub_1804F4680 @ 0x1804F4680
 * Callers:
 *     sub_1804F2960 @ 0x1804F2960 (sub_1804F2960.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804F4680(_QWORD **a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1[2] )
  {
    v4 = 0LL;
    if ( ((int (__fastcall *)(_QWORD **, const IID *, __int64 *))(*a1)[1])(a1, &stru_1806257E0, &v4) >= 0 )
      v2 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*a1[2] + 48LL))(a1[2], v4, 0LL, 0LL);
    sub_1800056F0(&v4);
  }
  return v2;
}
