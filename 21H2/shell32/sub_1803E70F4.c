/*
 * XREFs of sub_1803E70F4 @ 0x1803E70F4
 * Callers:
 *     sub_1803E5C50 @ 0x1803E5C50 (sub_1803E5C50.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E441C @ 0x1803E441C (sub_1803E441C.c)
 *     sub_180537108 @ 0x180537108 (sub_180537108.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E70F4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF

  *a5 = 0LL;
  v12[0] = a2;
  v12[1] = a3;
  v7 = sub_180537108(v12, a2, a3, &v11);
  if ( v7 >= 0 )
  {
    v8 = sub_1800B8AC0(0x90uLL);
    v12[0] = v8;
    if ( v8 )
      v9 = sub_1803E441C(v8, a1, v11);
    else
      v9 = 0LL;
    if ( v9 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v9)(v9, a4, a5);
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    }
    else
    {
      v7 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
