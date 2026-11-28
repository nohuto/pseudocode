/*
 * XREFs of sub_1803F3540 @ 0x1803F3540
 * Callers:
 *     sub_1803F3374 @ 0x1803F3374 (sub_1803F3374.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180103504 @ 0x180103504 (sub_180103504.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F3540(__int64 a1, __int64 a2)
{
  int v3; // ebx
  int (__fastcall ***v5)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-28h] BYREF
  int (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-20h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a2 + 24LL))(
         a2,
         84LL,
         0LL,
         &v5);
  if ( v3 >= 0 )
  {
    if ( v6 )
      v3 = sub_180103504(a1, v6);
    if ( v5 )
      v3 = sub_180103504(a1, v5);
    sub_180035558((__int64 *)&v6);
    sub_180035558((__int64 *)&v5);
  }
  return (unsigned int)v3;
}
