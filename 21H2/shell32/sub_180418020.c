/*
 * XREFs of sub_180418020 @ 0x180418020
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180417AB0 @ 0x180417AB0 (sub_180417AB0.c)
 *     sub_18041826C @ 0x18041826C (sub_18041826C.c)
 *     sub_1804184D8 @ 0x1804184D8 (sub_1804184D8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180418020(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // edi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  PWSTR ppszOut; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h]
  PROPVARIANT propvar; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= (unsigned int)sub_1804184D8(a1) )
      break;
    v7 = 0LL;
    sub_18001757C(&v7);
    v2 = sub_180417AB0(a1, v3, v4, &v7);
    if ( v2 >= 0 )
    {
      propvar.vt = 0;
      v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v7 + 104LL))(
             v7,
             &xmmword_180620FD8,
             &propvar);
      if ( v2 >= 0 )
      {
        ppszOut = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        sub_180055200((__int64)&ppszOut);
        v9 = -1LL;
        v10 = -1LL;
        ppszOut = 0LL;
        if ( propvar.vt )
        {
          v2 = PropVariantToStringAlloc(&propvar, &ppszOut);
          if ( v2 >= 0 )
            v2 = sub_18041826C(a1, v5, ppszOut);
        }
        else
        {
          v2 = -2147023728;
        }
        sub_180055200((__int64)&ppszOut);
      }
      PropVariantClear(&propvar);
    }
    sub_18001757C(&v7);
    ++v3;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
