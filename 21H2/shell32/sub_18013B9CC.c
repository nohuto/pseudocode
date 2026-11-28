/*
 * XREFs of sub_18013B9CC @ 0x18013B9CC
 * Callers:
 *     sub_180143630 @ 0x180143630 (sub_180143630.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     unknown_libname_682 @ 0x18013EB1C (unknown_libname_682.c)
 *     sub_18013ECAC @ 0x18013ECAC (sub_18013ECAC.c)
 */

__int64 __fastcall sub_18013B9CC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 *v5; // r9
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  std::_Ref_count_base *v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  _BYTE v14[16]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-10h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805CF200;
  unknown_libname_682(v11, a3, a3, a2);
  v6 = *v5;
  v13 = *(_QWORD *)(v4 + 16);
  unknown_libname_682(v14, v11, v13, v6);
  v15 = v7;
  sub_18013ECAC(a1 + 16, v8, v14);
  v9 = v12;
  *(_QWORD *)(a1 + 16) = &off_1805CF278;
  *(_QWORD *)(a1 + 448) = 0LL;
  if ( v9 )
    sub_180113720(v9);
  return a1;
}
