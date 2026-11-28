/*
 * XREFs of sub_180387A64 @ 0x180387A64
 * Callers:
 *     sub_180387128 @ 0x180387128 (sub_180387128.c)
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023D77C @ 0x18023D77C (sub_18023D77C.c)
 */

__int64 __fastcall sub_180387A64(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  HRESULT v9; // ebx
  void *ppv; // [rsp+40h] [rbp-48h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-40h] BYREF

  *a7 = 0LL;
  v9 = sub_18023D77C(a2, (LPITEMIDLIST *)&pidl);
  if ( v9 >= 0 )
  {
    v9 = SHBindToObject(0LL, pidl, 0LL, &stru_18061F0F8, &ppv);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64, const IID *, _QWORD, _QWORD *))(*(_QWORD *)ppv + 80LL))(
             ppv,
             a3,
             a4,
             a5,
             &stru_18061F440,
             0LL,
             a7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v9;
}
