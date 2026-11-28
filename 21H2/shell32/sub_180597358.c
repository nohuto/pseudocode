/*
 * XREFs of sub_180597358 @ 0x180597358
 * Callers:
 *     sub_180597468 @ 0x180597468 (sub_180597468.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180597358(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  bool v4; // bl
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v8[2]; // [rsp+40h] [rbp-10h] BYREF

  v8[1] = (LPVOID)-2LL;
  v6 = 0LL;
  v8[0] = 0LL;
  pv = 0LL;
  sub_180018090(&v6);
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int128 *, __int64 *))(*(_QWORD *)a1 + 64LL))(
         a1,
         35651598LL,
         0LL,
         &xmmword_18061F9A8,
         &v6) >= 0 )
  {
    v2 = v6;
    sub_1800AF488(v8, 0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t *, LPVOID *))(*(_QWORD *)v2 + 24LL))(
           v2,
           17760256LL,
           L"PackageId",
           v8) >= 0 )
    {
      v3 = v6;
      sub_1800AF488(&pv, 0LL);
      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v3 + 24LL))(v3, 458757LL, 0LL, &pv) >= 0 )
        v4 = 1;
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( v8[0] )
    CoTaskMemFree(v8[0]);
  sub_180018090(&v6);
  return v4;
}
