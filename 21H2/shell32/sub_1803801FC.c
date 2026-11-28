/*
 * XREFs of sub_1803801FC @ 0x1803801FC
 * Callers:
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 * Callees:
 *     sub_18006E0C0 @ 0x18006E0C0 (sub_18006E0C0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180380C20 @ 0x180380C20 (sub_180380C20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803801FC(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        IUnknown *punk,
        __int64 a6,
        __int64 a7,
        int a8,
        _QWORD *a9)
{
  int v12; // edi
  _QWORD *v13; // rax
  int v14; // edx
  _QWORD *v15; // rbx

  *a9 = 0LL;
  v12 = -2147024882;
  v13 = sub_1800B8AC0(0x98uLL);
  v15 = v13;
  if ( v13 )
  {
    memset(v13, 0, 0x98uLL);
    sub_18006E0C0((__int64)v15);
    *v15 = &off_1805E2378;
    v15[11] = 0LL;
    v15[12] = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    v12 = sub_180380C20((int)v15, v14, a2, a3, a4, punk, a6, a7, a8);
    if ( v12 >= 0 )
      v12 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v15)(v15, &stru_18061D028, a9);
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  }
  return (unsigned int)v12;
}
