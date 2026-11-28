/*
 * XREFs of sub_18051A474 @ 0x18051A474
 * Callers:
 *     sub_18051BF44 @ 0x18051BF44 (sub_18051BF44.c)
 *     sub_18051CC68 @ 0x18051CC68 (sub_18051CC68.c)
 *     sub_18051D490 @ 0x18051D490 (sub_18051D490.c)
 *     sub_18051EBD0 @ 0x18051EBD0 (sub_18051EBD0.c)
 *     sub_180520538 @ 0x180520538 (sub_180520538.c)
 *     sub_180521100 @ 0x180521100 (sub_180521100.c)
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 *     sub_180521C94 @ 0x180521C94 (sub_180521C94.c)
 *     sub_180522420 @ 0x180522420 (sub_180522420.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18051A474(HMODULE hModule, __int64 a2, unsigned int a3, unsigned int a4, int a5, char *a6)
{
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // r8
  const char *v13; // rdi
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  LPVOID v20[3]; // [rsp+58h] [rbp-28h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 40LL);
  sub_180055200((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v11 = v10(a2, a3, &v17);
  if ( v11 >= 0 )
  {
    v13 = 0LL;
    memset(v20, 0, sizeof(v20));
    v11 = -2147467259;
    if ( sub_1801E94F4(hModule, a4, v12, &v16, &v15) )
    {
      v11 = sub_1800C69B8(v20, (__int64)v16, (unsigned __int16)v15);
      v13 = (const char *)v20[0];
    }
    if ( v11 >= 0 )
      v11 = sub_180093F10(a6, 260LL, v13, v17);
    sub_180055200((__int64)v20);
  }
  sub_180055200((__int64)&v17);
  return (unsigned int)v11;
}
