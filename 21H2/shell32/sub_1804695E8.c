/*
 * XREFs of sub_1804695E8 @ 0x1804695E8
 * Callers:
 *     sub_180469398 @ 0x180469398 (sub_180469398.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804695E8(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  HRESULT Instance; // ebx
  LPITEMIDLIST v7; // rcx
  SFGAOF psfgaoOut[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  *(_QWORD *)psfgaoOut = 0LL;
  sub_18001757C((__int64 *)psfgaoOut);
  Instance = CoCreateInstance(&stru_180625C70, 0LL, 0x15u, &stru_180628DD0, (LPVOID *)psfgaoOut);
  if ( Instance >= 0 )
  {
    ppidl = 0LL;
    Instance = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL);
    if ( Instance >= 0 )
    {
      v10 = 0LL;
      sub_180018090(&v10);
      Instance = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v10);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)psfgaoOut + 88LL))(
                     *(_QWORD *)psfgaoOut,
                     v10);
        if ( Instance >= 0 )
          Instance = (***(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))psfgaoOut)(
                       *(_QWORD *)psfgaoOut,
                       &stru_180628DD0,
                       a4);
      }
      sub_180018090(&v10);
    }
    v7 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v7);
  }
  sub_18001757C((__int64 *)psfgaoOut);
  return (unsigned int)Instance;
}
