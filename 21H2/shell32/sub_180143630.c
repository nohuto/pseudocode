/*
 * XREFs of sub_180143630 @ 0x180143630
 * Callers:
 *     sub_18013BB24 @ 0x18013BB24 (sub_18013BB24.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18013B9CC @ 0x18013B9CC (sub_18013B9CC.c)
 *     unknown_libname_682 @ 0x18013EB1C (unknown_libname_682.c)
 *     sub_180144798 @ 0x180144798 (sub_180144798.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180143630(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r8
  LPVOID v7; // rax
  __int64 v8; // rdi
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  std::_Ref_count_base *v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  _QWORD *v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  v18 = a3;
  unknown_libname_682(&v15, a3);
  v17 = *(_QWORD *)(v6 + 16);
  v19 = a2;
  v7 = sub_1800B8AC0(0x1C8uLL);
  *(_QWORD *)&v14 = v7;
  if ( v7 )
    v8 = sub_18013B9CC((__int64)v7, (__int64)&v19, (__int64)&v15);
  else
    v8 = 0LL;
  if ( v16 )
    sub_180113720(v16);
  *a1 = v8 + 16;
  v9 = (std::_Ref_count_base *)a1[1];
  a1[1] = v8;
  if ( v9 )
    sub_180113720(v9);
  if ( a2 != 2 )
  {
    v10 = *a1;
    v14 = 0LL;
    v11 = a1[1];
    v12 = v10;
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 12));
      v12 = *a1;
      v11 = a1[1];
    }
    *(_QWORD *)&v14 = v12;
    *((_QWORD *)&v14 + 1) = v11;
    sub_180144798(v10, &v14);
  }
  v13 = (std::_Ref_count_base *)a3[1];
  if ( v13 )
    sub_180113720(v13);
}
