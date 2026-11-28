/*
 * XREFs of sub_18041826C @ 0x18041826C
 * Callers:
 *     sub_180418020 @ 0x180418020 (sub_180418020.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804183DC @ 0x1804183DC (sub_1804183DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041826C(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v9[264]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = sub_180093F10(
         (char *)v9,
         260LL,
         (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ExecuteTypeDelegates\\%s",
         a3);
  if ( v4 >= 0 )
  {
    v4 = sub_1800546DC(HKEY_LOCAL_MACHINE, v9, 0LL, 2u, psz, 0x27u);
    if ( v4 >= 0 )
    {
      v4 = SHCLSIDFromString(psz, &pclsid);
      if ( v4 >= 0 )
      {
        punk = 0LL;
        sub_18001757C((__int64 *)&punk);
        v4 = CoCreateInstance(&pclsid, 0LL, 1u, &stru_180620E30, (LPVOID *)&punk);
        if ( v4 >= 0 )
        {
          v4 = sub_1804183DC(a1, punk);
          if ( v4 >= 0 )
          {
            IUnknown_SetSite(punk, *(IUnknown **)(a1 + 40));
            v4 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[3].QueryInterface)(punk);
            IUnknown_SetSite(punk, 0LL);
          }
        }
        sub_18001757C((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)v4;
}
