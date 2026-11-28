/*
 * XREFs of sub_180343970 @ 0x180343970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DC0 @ 0x180069DC0 (sub_180069DC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180345438 @ 0x180345438 (sub_180345438.c)
 *     sub_180345BE8 @ 0x180345BE8 (sub_180345BE8.c)
 */

__int64 __fastcall sub_180343970(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = a2;
  if ( (unsigned int)sub_180345BE8(a1, &v9) )
  {
    return (unsigned int)sub_180069DC0((__int64)&off_1805F9190, 3u, v9, v5);
  }
  else
  {
    v6 = sub_180345438(v4 - 8, 0LL, &stru_18061F098, &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 152LL))(v8, v9, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
