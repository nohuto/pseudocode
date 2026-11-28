/*
 * XREFs of sub_180345438 @ 0x180345438
 * Callers:
 *     sub_180341B80 @ 0x180341B80 (sub_180341B80.c)
 *     sub_180342B70 @ 0x180342B70 (sub_180342B70.c)
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 *     sub_180342F40 @ 0x180342F40 (sub_180342F40.c)
 *     sub_180343020 @ 0x180343020 (sub_180343020.c)
 *     sub_1803431A0 @ 0x1803431A0 (sub_1803431A0.c)
 *     sub_180343260 @ 0x180343260 (sub_180343260.c)
 *     sub_180343410 @ 0x180343410 (sub_180343410.c)
 *     sub_180343970 @ 0x180343970 (sub_180343970.c)
 *     sub_180344270 @ 0x180344270 (sub_180344270.c)
 *     sub_180344834 @ 0x180344834 (sub_180344834.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180237C90 @ 0x180237C90 (sub_180237C90.c)
 *     sub_18034555C @ 0x18034555C (sub_18034555C.c)
 *     sub_180346434 @ 0x180346434 (sub_180346434.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180345438(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  void *v8; // rbx
  int v9; // edi
  __int64 v11; // [rsp+30h] [rbp-258h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-250h] BYREF
  _BYTE v13[528]; // [rsp+40h] [rbp-248h] BYREF

  pv = 0LL;
  v7 = sub_180346434(a2, &pv);
  v8 = pv;
  if ( v7 < 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 144) + 152LL))(
           *(_QWORD *)(a1 + 144),
           0LL,
           &stru_180621360,
           &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v11 + 160LL))(v11, v13, 260LL);
      if ( v9 >= 0 )
        v9 = sub_18034555C(a1, v13, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v9 = sub_18034555C(a1, *((_QWORD *)pv + 3), a3, a4);
    sub_180237C90((__int64)v8);
  }
  CoTaskMemFree(v8);
  return (unsigned int)v9;
}
