/*
 * XREFs of sub_18013ECAC @ 0x18013ECAC
 * Callers:
 *     sub_18013B9CC @ 0x18013B9CC (sub_18013B9CC.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     unknown_libname_682 @ 0x18013EB1C (unknown_libname_682.c)
 */

__int64 __fastcall sub_18013ECAC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]

  *(_QWORD *)a1 = &off_1805CF288;
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  Mtx_init_in_situ((_Mtx_t)(a1 + 32), 2);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  unknown_libname_682(v11, a3);
  v12 = a3[2];
  v6 = v12;
  Cnd_init_in_situ((_Cnd_t)(a1 + 136));
  Mtx_init_in_situ((_Mtx_t)(a1 + 208), 2);
  unknown_libname_682((_QWORD *)(a1 + 288), v11);
  *(_QWORD *)(v7 + 16) = v6;
  v8 = v11[1];
  *(_DWORD *)(a1 + 312) = 0;
  if ( v8 )
    sub_180113720(v8);
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 352) = a1;
  *(_WORD *)(a1 + 360) = 0;
  *(_QWORD *)(a1 + 120) = a2;
  if ( a2 != 2 )
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 8));
  v9 = (std::_Ref_count_base *)a3[1];
  if ( v9 )
    sub_180113720(v9);
  return a1;
}
