/*
 * XREFs of sub_1802B6C40 @ 0x1802B6C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B6ABC @ 0x1802B6ABC (sub_1802B6ABC.c)
 *     sub_1802B7EC8 @ 0x1802B7EC8 (sub_1802B7EC8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802B6C40(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (*(_QWORD *)(a1 + 72)
     || (v7 = 0LL,
         sub_18001757C(&v7),
         v4 = sub_1802B7EC8(a1 - 8, a2, &xmmword_180616CA0, &v7),
         sub_18001757C(&v7),
         v4 >= 0))
    && (v5 = *(_QWORD *)(a1 + 72)) != 0 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 112LL))(v5, a2);
  }
  else
  {
    sub_1802B6ABC((unsigned int)v4);
  }
  return (unsigned int)v4;
}
