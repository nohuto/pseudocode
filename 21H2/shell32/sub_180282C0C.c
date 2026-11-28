/*
 * XREFs of sub_180282C0C @ 0x180282C0C
 * Callers:
 *     sub_180281FC0 @ 0x180281FC0 (sub_180281FC0.c)
 *     sub_1804CB570 @ 0x1804CB570 (sub_1804CB570.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180282C0C(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, LPITEMIDLIST *a4)
{
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  void *v9; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  v6 = SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const wchar_t *, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           0LL,
           L"::{863aa9fd-42df-457b-8e4d-0de1b8015c60}",
           0LL,
           &pv,
           0LL);
    if ( v6 >= 0 )
    {
      v6 = sub_18008A634(pidl, (const ITEMIDLIST *)pv, a4);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}
