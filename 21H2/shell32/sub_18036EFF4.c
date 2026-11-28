/*
 * XREFs of sub_18036EFF4 @ 0x18036EFF4
 * Callers:
 *     sub_18036EF78 @ 0x18036EF78 (sub_18036EF78.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18036EFF4(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  v5 = QuerySourceCreateFromKey(
         a2,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\Handlers",
         0LL,
         &unk_18061EEC0,
         &v7);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, *(_QWORD *)(a1 + 16), &v8);
    if ( v5 < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    else
      *a3 = v7;
    sub_1800056F0(&v8);
  }
  return (unsigned int)v5;
}
