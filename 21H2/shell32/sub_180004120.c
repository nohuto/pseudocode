/*
 * XREFs of sub_180004120 @ 0x180004120
 * Callers:
 *     sub_180004080 @ 0x180004080 (sub_180004080.c)
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     sub_1800BB62C @ 0x1800BB62C (sub_1800BB62C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180004120(__int64 a1)
{
  __int64 v2; // [rsp+40h] [rbp-28h]
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v4; // [rsp+50h] [rbp-18h] BYREF
  int v5; // [rsp+54h] [rbp-14h] BYREF

  v4 = 0;
  if ( (int)sub_18004A644(a1, 0LL, &pv) >= 0 )
  {
    if ( (int)sub_1800BB62C((LPCITEMIDLIST)pv) >= 0 )
    {
      v5 = 4;
      (*(void (__fastcall **)(__int64, _QWORD, __int64, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v2 + 48LL))(
        v2,
        0LL,
        6LL,
        L"DefaultDropEffect",
        &v4,
        &v5);
      (*(void (__fastcall **)())(*(_QWORD *)v2 + 16LL))();
    }
    CoTaskMemFree(pv);
  }
  return v4;
}
