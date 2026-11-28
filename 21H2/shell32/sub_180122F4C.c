/*
 * XREFs of sub_180122F4C @ 0x180122F4C
 * Callers:
 *     sub_18003C950 @ 0x18003C950 (sub_18003C950.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180200114 @ 0x180200114 (sub_180200114.c)
 */

__int64 __fastcall sub_180122F4C(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v6; // ebx
  unsigned __int16 v7; // ax
  __int64 v8; // rdi
  unsigned __int16 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  v10 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 *, __int64, _QWORD))(v4 + 24))(a1, &v10, 2LL, 0LL);
  if ( v6 >= 0 )
  {
    v7 = v10;
    if ( v10 >= 0x104u )
    {
      v7 = 260;
      v10 = 260;
    }
    v11 = 0LL;
    v6 = sub_180048650(260LL, 1u, (unsigned int)v7 + 1, &v11);
    if ( v6 >= 0 )
    {
      v8 = v11;
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(*a1 + 24))(
             a1,
             v11,
             2 * (unsigned int)v10,
             0LL);
      if ( v6 >= 0 )
      {
        v11 = 0LL;
        *(_WORD *)(v8 + 2LL * v10) = 0;
        *a3 = v8;
      }
    }
    sub_180200114(&v11);
  }
  return (unsigned int)v6;
}
