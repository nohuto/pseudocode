/*
 * XREFs of sub_1803B5A04 @ 0x1803B5A04
 * Callers:
 *     sub_1803B85AC @ 0x1803B85AC (sub_1803B85AC.c)
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 *     sub_1804B4E40 @ 0x1804B4E40 (sub_1804B4E40.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027E7C4 @ 0x18027E7C4 (sub_18027E7C4.c)
 *     sub_1803B5D68 @ 0x1803B5D68 (sub_1803B5D68.c)
 */

__int64 __fastcall sub_1803B5A04(__int64 a1, __int64 a2, void **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-30h]
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR v12; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pszPath);
  if ( v4 >= 0 )
  {
    if ( PathIsUNCW(pszPath) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszPath[v7] );
      v8 = sub_180086AE0(v6, v5, pszPath, v7, v10, (char **)&v12);
    }
    else
    {
      v8 = sub_1803B5D68(pszPath, &v12);
    }
    v4 = v8;
    if ( v8 >= 0 )
    {
      pbc = 0LL;
      v4 = sub_18027E7C4((__int64)L"Don't Translate Aliases", 0LL, &pbc);
      if ( v4 >= 0 )
      {
        v4 = SHCreateItemFromParsingName(v12, pbc, &riid, a3);
        sub_180034C40((__int64 *)&pbc);
      }
      CoTaskMemFree((LPVOID)v12);
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v4;
}
