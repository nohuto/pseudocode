/*
 * XREFs of sub_1805092B4 @ 0x1805092B4
 * Callers:
 *     sub_180509C68 @ 0x180509C68 (sub_180509C68.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122410 @ 0x180122410 (sub_180122410.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180508B50 @ 0x180508B50 (sub_180508B50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1805092B4()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  sub_18001757C(&v6);
  v2 = sub_180508B50(v1, v0, (__int64)&v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 0LL);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 105;
  }
  else
  {
    v4 = 96;
  }
  sub_1800D1940((int)retaddr, v4, (int)"Shell\\inc\\UserOOBEHelpersInternal.h", v2);
LABEL_7:
  sub_180122410(&v6);
  return v3;
}
