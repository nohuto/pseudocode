/*
 * XREFs of sub_18029417C @ 0x18029417C
 * Callers:
 *     sub_180293600 @ 0x180293600 (sub_180293600.c)
 *     sub_180295DEC @ 0x180295DEC (sub_180295DEC.c)
 * Callees:
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180292864 @ 0x180292864 (sub_180292864.c)
 *     sub_1802947E8 @ 0x1802947E8 (sub_1802947E8.c)
 *     sub_180596674 @ 0x180596674 (sub_180596674.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18029417C(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  int v4; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, void *, __int64 *); // rdi
  LPVOID v7; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  *a2 = 0LL;
  v3 = sub_180596674(pszPath);
  if ( v3 >= 0 )
  {
    v12 = 0LL;
    sub_180018090(&v12);
    v3 = sub_18000C634(pszPath, 16, &riid, (void **)&v12);
    if ( v3 >= 0 )
    {
      ppv = 0LL;
      sub_18001757C((__int64 *)&ppv);
      v3 = CoCreateInstance(&stru_180625C70, 0LL, 3u, &stru_180628DD0, &ppv);
      if ( v3 >= 0 )
      {
        v11 = 0LL;
        v4 = sub_1802947E8();
        sub_18001757C(&v11);
        v3 = sub_180292864(v12, 2u, v4, &v11);
        if ( v3 >= 0 )
        {
          v10 = 0LL;
          v5 = ppv;
          v6 = **(__int64 (__fastcall ***)(LPVOID, void *, __int64 *))ppv;
          sub_18001757C(&v10);
          v3 = v6(v5, &unk_180656080, &v10);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v11);
            if ( v3 >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *))(*(_QWORD *)ppv + 56LL))(
                     ppv,
                     27LL,
                     &unk_1807007C0);
              if ( v3 >= 0 )
              {
                v7 = ppv;
                ppv = 0LL;
                *a2 = v7;
              }
            }
          }
          sub_18001757C(&v10);
        }
        sub_18001757C(&v11);
      }
      sub_18001757C((__int64 *)&ppv);
    }
    sub_180018090(&v12);
  }
  return (unsigned int)v3;
}
