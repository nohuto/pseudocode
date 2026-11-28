/*
 * XREFs of sub_18028F96C @ 0x18028F96C
 * Callers:
 *     sub_1802902A0 @ 0x1802902A0 (sub_1802902A0.c)
 *     sub_18053F714 @ 0x18053F714 (sub_18053F714.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18028F710 @ 0x18028F710 (sub_18028F710.c)
 *     sub_18028F858 @ 0x18028F858 (sub_18028F858.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028F96C(__int64 a1, __int64 a2, HBITMAP *a3)
{
  int v4; // edi
  __int64 *v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v7 = xmmword_1806349B8;
  v4 = sub_18028F858(a1, &v7, a2, (__int64 *)&v8);
  v5 = v8;
  if ( v4 >= 0 )
    v4 = sub_18028F710(v8, a3);
  if ( v5 )
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  return (unsigned int)v4;
}
