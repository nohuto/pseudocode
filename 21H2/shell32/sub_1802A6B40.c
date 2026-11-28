/*
 * XREFs of sub_1802A6B40 @ 0x1802A6B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E070 @ 0x18020E070 (sub_18020E070.c)
 *     sub_1802A6AD4 @ 0x1802A6AD4 (sub_1802A6AD4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A6B40(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // ebx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, const IID *, __int64 *); // rdi
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v6 = CoCreateInstance(&stru_18061F3B8, 0LL, 3u, &stru_18061F440, &ppv);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v7 = ppv;
    v8 = **(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv;
    sub_18001757C(&v11);
    v6 = v8(v7, &stru_1806184C8, &v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, *(_QWORD *)(a1 + 64));
      if ( v6 >= 0 )
      {
        v6 = sub_18020E070((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, 0LL, a2, 0LL);
        if ( v6 >= 0 )
          v6 = sub_1802A6AD4((__int64)ppv, a3);
      }
    }
    sub_18001757C(&v11);
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v6;
}
