/*
 * XREFs of sub_180384FE0 @ 0x180384FE0
 * Callers:
 *     sub_180159CD0 @ 0x180159CD0 (sub_180159CD0.c)
 * Callees:
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180212240 @ 0x180212240 (sub_180212240.c)
 *     sub_1803881E8 @ 0x1803881E8 (sub_1803881E8.c)
 */

__int64 __fastcall sub_180384FE0(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, _QWORD *a6)
{
  int v9; // ebx
  __int64 v10; // r14
  int v12; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v15; // [rsp+50h] [rbp-B0h]
  _WORD v16[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v16[0] = 0;
  v9 = sub_1803881E8(a1, a3, 4096, 4096, (__int64)&v14, (__int64)&pv, 0LL, 0);
  if ( v9 >= 0 )
  {
    v10 = v14;
    v15 = 0LL;
    v12 = a5;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID, __int64))(*(_QWORD *)v14 + 96LL))(v14, a2, pv, a4);
    if ( v15 )
      SHELL32_757(v10, (__int64)v15, 32769LL, v16, 0x104u);
    CoTaskMemFree(pv);
    CoTaskMemFree(v15);
    if ( v9 >= 0 && a6 && v16[0] )
      return (unsigned int)sub_180212240((a1 + 16) & -(__int64)(a1 != 0), 0LL, 0LL, (__int64)v16, v12, a6);
  }
  return (unsigned int)v9;
}
