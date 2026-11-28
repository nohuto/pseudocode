/*
 * XREFs of sub_1805078F0 @ 0x1805078F0
 * Callers:
 *     sub_1804D1788 @ 0x1804D1788 (sub_1804D1788.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180506CEC @ 0x180506CEC (sub_180506CEC.c)
 *     sub_180507690 @ 0x180507690 (sub_180507690.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805078F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  LPVOID v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  int v10; // edi

  *a7 = 0LL;
  v8 = sub_1800B8AC0(0x38uLL);
  if ( v8 )
    v9 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))sub_180506CEC((__int64)v8, a5, a6);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = sub_180507690((__int64)v9, a1, 134217888LL);
    if ( v10 >= 0 )
      v10 = (*v9[2])(v9 + 2, &unk_180636970, a7);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v9)[1])(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
