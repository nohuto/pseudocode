/*
 * XREFs of sub_1800816B4 @ 0x1800816B4
 * Callers:
 *     sub_1800815A8 @ 0x1800815A8 (sub_1800815A8.c)
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180081788 @ 0x180081788 (sub_180081788.c)
 *     sub_180081C9C @ 0x180081C9C (sub_180081C9C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043C344 @ 0x18043C344 (sub_18043C344.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800816B4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(_QWORD, const IID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+30h] [rbp-50h]
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+8h]

  v15 = 0LL;
  v3 = sub_180081C9C(&v15, a2, 8LL);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800D1940(retaddr, 1270LL, "shell\\shell32\\propertreehost.cpp", (unsigned int)v3);
    goto LABEL_5;
  }
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  sub_180055200((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  v11 = xmmword_1806205D0;
  v12 = 5;
  if ( (int)sub_180081788(&v15, &v11, &v16) >= 0 && v16 )
  {
    v14 = 0LL;
    sub_180018090(&v14);
    if ( (int)sub_18043C344(v7, v6, &v14) >= 0 )
    {
      v13 = 0LL;
      v8 = **a2;
      sub_18001757C(&v13);
      v9 = v8(a2, &stru_18061F1E8, &v13);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 1282LL;
LABEL_13:
        sub_1800D1940(retaddr, v10, "shell\\shell32\\propertreehost.cpp", (unsigned int)v9);
        sub_18001757C(&v13);
        sub_180018090(&v14);
        goto LABEL_4;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 96LL))(v13, v14);
      v4 = v9;
      if ( v9 < 0 )
      {
        v10 = 1283LL;
        goto LABEL_13;
      }
      sub_18001757C(&v13);
    }
    sub_180018090(&v14);
  }
  v4 = 0;
LABEL_4:
  sub_180055200((__int64)&v16);
LABEL_5:
  sub_18001757C(&v15);
  return v4;
}
