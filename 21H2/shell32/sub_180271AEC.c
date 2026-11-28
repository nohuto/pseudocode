/*
 * XREFs of sub_180271AEC @ 0x180271AEC
 * Callers:
 *     SHELL32_913 @ 0x180271C40 (SHELL32_913.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x180250B40 (SHCreateItemFromRelativeName.c)
 *     sub_1802717BC @ 0x1802717BC (sub_1802717BC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180271AEC(size_t a1, __int64 a2, const WCHAR *a3, __int64 a4, IShellItem *a5, PCWSTR *a6)
{
  const WCHAR *v6; // rsi
  unsigned int v9; // edi
  int v10; // r14d
  signed int v11; // ebx
  PCWSTR v12; // rsi
  int v13; // ecx
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  PCWSTR pszName; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+58h] [rbp-18h]

  v6 = a3;
  *a6 = 0LL;
  v9 = -2147467259;
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v11 >= 1000 )
      break;
    pszName = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    sub_180055200((__int64)&pszName);
    v18 = -1LL;
    v19 = -1LL;
    if ( (int)sub_1802717BC(a1, a2, v6, v11, 260, (char **)&pszName) >= 0 )
    {
      v12 = pszName;
      if ( SHCreateItemFromRelativeName(a5, pszName, 0LL, &riid, &ppv) < 0 )
      {
        v10 = 1;
        v9 = 0;
        pszName = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        *a6 = v12;
      }
      else
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v6 = a3;
    }
    sub_180055200((__int64)&pszName);
    v13 = 1;
    if ( v11 )
      v13 = v11;
    v11 = v13 + 1;
  }
  while ( !v10 );
  return v9;
}
