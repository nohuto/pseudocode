/*
 * XREFs of sub_1803EB530 @ 0x1803EB530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EE038 @ 0x1803EE038 (sub_1803EE038.c)
 */

__int64 __fastcall sub_1803EB530(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, int a6)
{
  int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  v9 = sub_1803EE038(a1 - 40, &qword_18061E7A8, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, int))(*(_QWORD *)v11 + 32LL))(
           v11,
           a2,
           a3,
           a4,
           a5,
           a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
