/*
 * XREFs of sub_18000B9F0 @ 0x18000B9F0
 * Callers:
 *     sub_18000B8BC @ 0x18000B8BC (sub_18000B8BC.c)
 * Callees:
 *     sub_18000BB04 @ 0x18000BB04 (sub_18000BB04.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18000B9F0(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, __int64 a7, __int64 a8)
{
  __int64 v12; // rax
  _QWORD **v13; // rbx
  int v14; // edi

  v12 = sub_180114470(80LL, &unk_180704D38);
  if ( v12 )
    v13 = (_QWORD **)sub_18000BB04(v12, a1, a2, a3, a4, a5, a6);
  else
    v13 = 0LL;
  if ( v13 )
  {
    ((void (__fastcall *)(_QWORD **))(*v13)[1])(v13);
    v14 = (*(__int64 (__fastcall **)(_QWORD *, __int64, const IID *, _QWORD **))(*v13[2] + 64LL))(
            v13[2],
            96LL,
            &stru_18061F1D8,
            v13 + 3);
    if ( v14 >= 0 )
      v14 = ((__int64 (__fastcall *)(_QWORD **, const IID *, __int64))**v13)(v13, &stru_18061F1D8, a8);
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v13 )
    ((void (__fastcall *)(_QWORD **))(*v13)[2])(v13);
  return (unsigned int)v14;
}
