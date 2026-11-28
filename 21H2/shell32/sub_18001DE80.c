/*
 * XREFs of sub_18001DE80 @ 0x18001DE80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18001DE80(__int64 a1, char a2, _QWORD *a3)
{
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( (a2 & 1) != 0 || *(char *)(a1 + 24) < 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v5 = sub_180026FF8(&v8, L"Applications\\%s", *(_QWORD *)(a1 + 56));
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800D1940(
        retaddr,
        1519LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
        (unsigned int)v5);
      sub_180055200(&v8);
      return v6;
    }
    v7 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a3 = v7;
    sub_180055200(&v8);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(a1 - 16) + 32LL))(a1 - 16, a3);
    if ( (int)result < 0 )
      return result;
  }
  return 0LL;
}
