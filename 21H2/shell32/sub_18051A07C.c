/*
 * XREFs of sub_18051A07C @ 0x18051A07C
 * Callers:
 *     sub_180519D54 @ 0x180519D54 (sub_180519D54.c)
 *     sub_18051A368 @ 0x18051A368 (sub_18051A368.c)
 *     sub_18051B6E4 @ 0x18051B6E4 (sub_18051B6E4.c)
 *     sub_18051BB1C @ 0x18051BB1C (sub_18051BB1C.c)
 *     sub_18051BC80 @ 0x18051BC80 (sub_18051BC80.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051A07C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, LPVOID, _DWORD *),
        unsigned int a3,
        _DWORD *a4,
        int a5,
        void **ppv)
{
  int v9; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-20h] BYREF

  if ( a4 )
    *a4 = 0;
  *ppv = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, unsigned int *))(*(_QWORD *)a1 + 96LL))(a1, a3, &v12, &v14);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 104LL))(a1, v14, &pv);
    if ( v9 >= 0 )
    {
      v9 = sub_18008A634((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v12, (LPITEMIDLIST *)&pidl);
      if ( v9 >= 0 )
      {
        v9 = SHCreateItemFromIDList(pidl, &riid, ppv);
        if ( v9 >= 0 && a2 && a4 )
          v9 = (**a2)(a2, v12, a4);
        CoTaskMemFree((LPVOID)pidl);
      }
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)v9;
}
