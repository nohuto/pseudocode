/*
 * XREFs of sub_1804A2580 @ 0x1804A2580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_1802BA104 @ 0x1802BA104 (sub_1802BA104.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804A2580(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64, const IID *, __int64 *); // rdi
  __int16 v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h]
  _DWORD *v16; // [rsp+50h] [rbp-B0h]
  int (__fastcall ***v17)(_QWORD, const IID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v21[148]; // [rsp+80h] [rbp-80h] BYREF

  *a7 = 0LL;
  v17 = 0LL;
  v10 = sub_18001DC5C(a2, 0LL, a3, (__int64)&riid, &v17);
  if ( v10 >= 0 )
  {
    v20[0] = 0LL;
    v10 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 16))(
            *(_QWORD *)(a1 + 16),
            &xmmword_180629900,
            v20);
    if ( v10 >= 0 )
    {
      if ( !(unsigned int)sub_180228448((__int64)v17) )
      {
LABEL_10:
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(__int64, int (__fastcall ***)(_QWORD, const IID *, __int64 *), __int64, __int64, int, int, _QWORD *))(*(_QWORD *)v20[0] + 136LL))(
                  v20[0],
                  v17,
                  a3,
                  a4,
                  a5,
                  a6,
                  a7);
        goto LABEL_12;
      }
      v10 = sub_1802BA104(v17, v21);
      if ( v10 >= 0 )
      {
        v21[0] |= 0x10u;
        v19 = 0LL;
        v10 = (**v17)(v17, &stru_18061F1E8, &v19);
        if ( v10 >= 0 )
        {
          v18 = 0LL;
          v11 = v19;
          v12 = *(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v19 + 64LL);
          sub_18001757C(&v18);
          v10 = v12(v11, 4LL, &stru_18061F1D8, &v18);
          if ( v10 >= 0 )
          {
            v14 = 65;
            v16 = v21;
            v15 = 592;
            v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v18 + 48LL))(
                    v18,
                    &xmmword_18061F268,
                    &v14);
          }
          sub_18001757C(&v18);
        }
        sub_1800056F0(&v19);
        goto LABEL_10;
      }
    }
LABEL_12:
    sub_1800056F0(v20);
  }
  sub_180006170((__int64 *)&v17);
  return (unsigned int)v10;
}
