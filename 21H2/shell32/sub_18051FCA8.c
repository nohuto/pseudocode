/*
 * XREFs of sub_18051FCA8 @ 0x18051FCA8
 * Callers:
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051FCA8(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  if ( a1 && (int)sub_18001DC5C(a1, 0LL, a3, (__int64)&riid, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v6 + 40LL))(v6, 2147844096LL, &pv) >= 0 )
    {
      v3 = api_ms_win_shcore_path_l1_1_0_170(pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}
