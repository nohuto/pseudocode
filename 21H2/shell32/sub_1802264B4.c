/*
 * XREFs of sub_1802264B4 @ 0x1802264B4
 * Callers:
 *     sub_180226EF0 @ 0x180226EF0 (sub_180226EF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802264B4(__int64 a1, IID *a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF
  IID rclsid; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a2 = stru_180625EE0;
  v5 = PSGetPropertyDescription((const PROPERTYKEY *const)(a1 + 112), &stru_18061D230, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, __int64, IID *))(*(_QWORD *)ppv + 24LL))(ppv, 2LL, &rclsid);
    if ( v5 >= 0 )
    {
      v5 = CoCreateInstance(&rclsid, 0LL, 3u, &stru_180634320, &v7);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)v7 + 24LL))(v7, ppv, 2LL);
        if ( v5 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))v7)(v7, &stru_180634320, a3);
          if ( v5 >= 0 )
            *a2 = rclsid;
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
