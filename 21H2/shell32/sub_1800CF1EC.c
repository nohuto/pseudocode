/*
 * XREFs of sub_1800CF1EC @ 0x1800CF1EC
 * Callers:
 *     sub_1800CE3CC @ 0x1800CE3CC (sub_1800CE3CC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800CE9F4 @ 0x1800CE9F4 (sub_1800CE9F4.c)
 *     sub_1800CF378 @ 0x1800CF378 (sub_1800CF378.c)
 *     sub_1800CF3D8 @ 0x1800CF3D8 (sub_1800CF3D8.c)
 *     sub_1800CF414 @ 0x1800CF414 (sub_1800CF414.c)
 *     sub_1800D5588 @ 0x1800D5588 (sub_1800D5588.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800CF1EC(__int64 a1, int a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  char v6; // si
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v13; // [rsp+50h] [rbp-29h] BYREF
  __int64 v14; // [rsp+58h] [rbp-21h] BYREF
  __int64 v15; // [rsp+60h] [rbp-19h] BYREF
  __int64 v16; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v17[24]; // [rsp+70h] [rbp-9h] BYREF

  v6 = a2;
  *a5 = 0LL;
  *a6 = 0;
  v16 = 0LL;
  v8 = sub_1800CF414(a1, a2, a3, a4, (__int64)&v16);
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v8 = sub_1800CE9F4(a1, &v15, v9);
    if ( v8 >= 0 )
    {
      sub_1800CF3D8(a1);
      v8 = sub_1800D5588(a1, *(_QWORD *)(a1 + 960), &v13, v17);
      if ( v8 >= 0 )
      {
        v14 = 0LL;
        if ( (v6 & 0x10) != 0 )
          v10 = 0LL;
        else
          v10 = *(_QWORD *)(a1 + 1232);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64, _BYTE *, void *, __int64 *))(*(_QWORD *)v16 + 24LL))(
               v16,
               0LL,
               v10,
               v15,
               v13,
               v17,
               &unk_180621C10,
               &v14);
        if ( v8 >= 0 )
        {
          sub_1800CF378(v14, *(unsigned int *)(a1 + 1124));
          sub_1800CF378(*(_QWORD *)(a1 + 536), *(unsigned int *)(a1 + 1124));
          v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 48LL))(v14, a6);
          if ( v8 >= 0 )
          {
            v11 = v14;
            *a5 = v14;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          }
        }
        sub_180034C18(&v13);
        sub_1800056F0(&v14);
      }
    }
    sub_1800056F0(&v15);
  }
  sub_1800056F0(&v16);
  return (unsigned int)v8;
}
