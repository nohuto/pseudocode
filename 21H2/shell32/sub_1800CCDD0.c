/*
 * XREFs of sub_1800CCDD0 @ 0x1800CCDD0
 * Callers:
 *     sub_180099C20 @ 0x180099C20 (sub_180099C20.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800CD034 @ 0x1800CD034 (sub_1800CD034.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CCDD0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v4 = sub_1800CD034(a1, a2, &v7);
  if ( v4 >= 0 )
  {
    v5 = Global_WindowsStorage_Untyped_rgshil(v3, v2);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 32) + 280LL))(*(_QWORD *)(v5 + 32), v7);
  }
  sub_1800056F0(&v7);
  return (unsigned int)v4;
}
