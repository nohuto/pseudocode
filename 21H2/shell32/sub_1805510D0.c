/*
 * XREFs of sub_1805510D0 @ 0x1805510D0
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805510D0(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v3 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 128), 0LL, &stru_1806348A8, &ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             a2,
             0LL,
             0LL,
             0,
             &v6);
      if ( v3 < 0 )
      {
        if ( v3 == -2147286960 )
          v3 = 0;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v3;
}
