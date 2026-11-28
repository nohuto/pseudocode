/*
 * XREFs of sub_180539C98 @ 0x180539C98
 * Callers:
 *     sub_18022CDF4 @ 0x18022CDF4 (sub_18022CDF4.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_18010BDE0 @ 0x18010BDE0 (sub_18010BDE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180539C98(__int64 a1, __int64 a2, void **a3)
{
  HRESULT Instance; // ebx
  int v6; // eax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF

  v8 = a2;
  *a3 = 0LL;
  Instance = CoCreateInstance(&stru_1806378F0, 0LL, 1u, &stru_180635BF0, (LPVOID *)&v8);
  if ( Instance >= 0 )
  {
    sub_18010BDE0(v8);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 184LL))(v8, 0LL);
    Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a1, v6 | 0x85u);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 56LL))(v8, &pidl);
      if ( Instance >= 0 )
      {
        Instance = SHCreateItemFromIDList(pidl, &riid, a3);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
