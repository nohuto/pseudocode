/*
 * XREFs of SHELL32_928 @ 0x1802CBA10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C9F1C @ 0x1802C9F1C (sub_1802C9F1C.c)
 */

__int64 __fastcall SHELL32_928(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v7 = a1;
  sub_18001757C((__int64 *)&v8);
  v5 = sub_1802C9F1C(&v8, &v7);
  if ( v5 >= 0 )
    v5 = (**v8)(v8, a2, a3);
  sub_18001757C((__int64 *)&v8);
  return (unsigned int)v5;
}
