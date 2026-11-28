/*
 * XREFs of sub_1803E5810 @ 0x1803E5810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E6BB0 @ 0x1803E6BB0 (sub_1803E6BB0.c)
 */

__int64 __fastcall sub_1803E5810(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v7 = sub_1803E6BB0(a1 + 32, a2, &stru_18061F0F8, &v10);
  if ( v7 >= 0 )
  {
    v8 = a3 & 0xFFFFFFFE;
    if ( (a3 & 0xC001) != 0x8001 )
      v8 = a3;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v10 + 88LL))(v10, a2, v8, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
