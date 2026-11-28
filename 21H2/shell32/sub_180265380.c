/*
 * XREFs of sub_180265380 @ 0x180265380
 * Callers:
 *     sub_18026129C @ 0x18026129C (sub_18026129C.c)
 *     sub_18044CAB8 @ 0x18044CAB8 (sub_18044CAB8.c)
 *     sub_18044CC1C @ 0x18044CC1C (sub_18044CC1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180262CD0 @ 0x180262CD0 (sub_180262CD0.c)
 *     sub_1802652CC @ 0x1802652CC (sub_1802652CC.c)
 */

__int64 __fastcall sub_180265380(__int64 a1, void **a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, __int64); // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v8);
  if ( v5 >= 0 )
  {
    v5 = sub_1802652CC(v8, v4, &v7);
    if ( v5 >= 0 )
    {
      v5 = sub_180262CD0(a1, v7, a2);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64)))(*v7)[2])(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
