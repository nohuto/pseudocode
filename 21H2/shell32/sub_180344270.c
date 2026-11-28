/*
 * XREFs of sub_180344270 @ 0x180344270
 * Callers:
 *     sub_180342960 @ 0x180342960 (sub_180342960.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180345438 @ 0x180345438 (sub_180345438.c)
 */

__int64 __fastcall sub_180344270(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = a2;
  v4 = sub_180345438(a1, a2, &stru_18061F0F8, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64))(*(_QWORD *)v6 + 72LL))(v6, 1LL, &v7, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
