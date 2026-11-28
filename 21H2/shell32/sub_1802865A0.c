/*
 * XREFs of sub_1802865A0 @ 0x1802865A0
 * Callers:
 *     sub_180006070 @ 0x180006070 (sub_180006070.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FEBB0 @ 0x1800FEBB0 (sub_1800FEBB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803BEA14 @ 0x1803BEA14 (sub_1803BEA14.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_1802865A0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  bool v5; // di
  int (__fastcall *v6)(__int64, __int64, LPVOID *); // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v9; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  pv = 0LL;
  v6 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL);
  CoTaskMemFree(0LL);
  if ( v6(a2, 2147844096LL, &pv) >= 0 && (SHELL32_850((WCHAR *)pv, a3) & 8) != 0 && (int)sub_1803BEA14(a2, &v9) >= 0 )
  {
    if ( (int)sub_1800FEBB0(v9, &v10) >= 0 )
    {
      v7 = v10;
      v5 = (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 536LL))(v10) != 0;
      sub_1800AB7BC((__int64)v7);
    }
    sub_1800AB7BC((__int64)v9);
  }
  CoTaskMemFree(pv);
  return v5;
}
