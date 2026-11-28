/*
 * XREFs of sub_180125A34 @ 0x180125A34
 * Callers:
 *     sub_1801255B0 @ 0x1801255B0 (sub_1801255B0.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E0EAC @ 0x1801E0EAC (sub_1801E0EAC.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180125A34(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, _WORD *, _QWORD, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  LPVOID *v8; // rcx
  _WORD v10[12]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+28h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v3 = *a2;
  v4 = *(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, __int64 *))(*(_QWORD *)*a2 + 176LL);
  sub_180055200((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v10[0] = 0;
  v5 = v4(v3, v10, 0LL, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = *(LPVOID **)a1;
    if ( **(_QWORD **)a1 )
    {
      v5 = sub_1801E0EAC(v8, L"%s%s", *(_QWORD *)(a1 + 8), v11);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 363;
        goto LABEL_8;
      }
    }
    else
    {
      v5 = sub_1800C69B8(v8, v11, 0xFFFFFFFFFFFFFFFFuLL);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 358;
        goto LABEL_8;
      }
    }
    v6 = 0;
    goto LABEL_10;
  }
  v7 = 354;
LABEL_8:
  sub_1800D1940(
    (int)retaddr,
    v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    v5);
LABEL_10:
  sub_180055200((__int64)&v11);
  return v6;
}
