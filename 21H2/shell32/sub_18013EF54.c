/*
 * XREFs of sub_18013EF54 @ 0x18013EF54
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 * Callees:
 *     sub_180113720 @ 0x180113720 (sub_180113720.c)
 *     sub_18013D848 @ 0x18013D848 (sub_18013D848.c)
 *     unknown_libname_682 @ 0x18013EB1C (unknown_libname_682.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18013EF54(__int64 a1)
{
  _QWORD *v2; // rax
  std::_Ref_count_base *v3; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v6) = 0;
  sub_18013D848(a1, (__int64)&v6);
  v2 = unknown_libname_682(v5, (_QWORD *)qword_180702B00);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *v2;
  *(_QWORD *)(a1 + 8) = v2[1];
  *v2 = 0LL;
  v2[1] = 0LL;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
  v3 = (std::_Ref_count_base *)v2[1];
  if ( v3 )
    sub_180113720(v3);
  *(_QWORD *)(a1 + 24) = 0LL;
  v6 = a1 + 32;
  Concurrency::task_continuation_context::task_continuation_context((Concurrency::task_continuation_context *)(a1 + 32));
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  *(_WORD *)(a1 + 88) = 0;
  return a1;
}
