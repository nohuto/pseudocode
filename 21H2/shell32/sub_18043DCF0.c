/*
 * XREFs of sub_18043DCF0 @ 0x18043DCF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043C964 @ 0x18043C964 (sub_18043C964.c)
 *     sub_18043CC98 @ 0x18043CC98 (sub_18043CC98.c)
 *     sub_18043D2B4 @ 0x18043D2B4 (sub_18043D2B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18043DCF0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  int v8; // ebx
  int v9; // edx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  int v11; // eax
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // edx
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  int v21; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]

  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 56LL))(a3, &v21);
  if ( v8 >= 0 )
  {
    if ( v21 != 1 )
    {
      v8 = -2147418113;
      v9 = 2032;
      goto LABEL_3;
    }
    v20 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a3 + 64LL);
    sub_180018090(&v20);
    v11 = v10(a3, 0LL, &v20);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = v11;
      v13 = 2035;
LABEL_12:
      sub_1800D1940((int)retaddr, v13, (int)"shell\\shell32\\propertreehost.cpp", v12);
LABEL_20:
      sub_180018090(&v20);
      return (unsigned int)v8;
    }
    v14 = sub_18043C964(a1 - 360, &v19);
    v8 = v14;
    if ( v14 < 0 )
    {
      v12 = v14;
      v13 = 2039;
      goto LABEL_12;
    }
    if ( !sub_18043D2B4(v15, v19, a4, a5) )
    {
      v8 = -2147024809;
      v12 = -2147024809;
      v13 = 2040;
      goto LABEL_12;
    }
    v19 = 0LL;
    sub_18001757C(&v19);
    v16 = sub_18043CC98(0, &v19);
    v8 = v16;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 56LL))(v19, v20, a4);
      v8 = v16;
      if ( v16 >= 0 )
      {
        v8 = 0;
        goto LABEL_19;
      }
      v17 = 2045;
    }
    else
    {
      v17 = 2044;
    }
    sub_1800D1940((int)retaddr, v17, (int)"shell\\shell32\\propertreehost.cpp", v16);
LABEL_19:
    sub_18001757C(&v19);
    goto LABEL_20;
  }
  v9 = 2031;
LABEL_3:
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\propertreehost.cpp", v8);
  return (unsigned int)v8;
}
