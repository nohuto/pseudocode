/*
 * XREFs of sub_1805213E8 @ 0x1805213E8
 * Callers:
 *     sub_180520538 @ 0x180520538 (sub_180520538.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805208B8 @ 0x1805208B8 (sub_1805208B8.c)
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 */

__int64 __fastcall sub_1805213E8(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = sub_1805208B8(a3, a2, &v9);
  if ( v7 >= 0 )
  {
    v7 = sub_180521468(a1, a2, v9, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
