/*
 * XREFs of sub_1804BDEF0 @ 0x1804BDEF0
 * Callers:
 *     sub_1804C07F0 @ 0x1804C07F0 (sub_1804C07F0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804BDEF0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        bool *a4)
{
  int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0;
  v7 = 0;
  if ( a2 == a3 )
  {
    *a4 = 1;
  }
  else if ( a2 && a3 )
  {
    v10 = 0LL;
    v9 = 0LL;
    sub_18001757C(&v10);
    v7 = (**a2)(a2, &iid, &v10);
    if ( v7 >= 0 )
    {
      sub_18001757C(&v9);
      v7 = (**a3)(a3, &iid, &v9);
      if ( v7 >= 0 )
        *a4 = v10 == v9;
    }
    sub_18001757C(&v9);
    sub_18001757C(&v10);
  }
  else
  {
    *a4 = 0;
  }
  return (unsigned int)v7;
}
