/*
 * XREFs of sub_180427680 @ 0x180427680
 * Callers:
 *     sub_180425330 @ 0x180425330 (sub_180425330.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180427680(__int64 a1, int a2)
{
  int v2; // ebx
  LPITEMIDLIST *v3; // rdi
  const WCHAR *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // r8
  __int64 v10; // [rsp+28h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  _DWORD v14[148]; // [rsp+58h] [rbp-B0h] BYREF

  v2 = 0;
  v3 = (LPITEMIDLIST *)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 40) )
  {
    pszPath = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v4 = *(const WCHAR **)(a1 + 16);
    if ( a2 == 1 )
    {
      sub_180055200((__int64)&pszPath);
      v7 = -1LL;
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v7;
      while ( v4[v7] );
      v2 = sub_180086AE0(v6, v5, v4, v7, v10, (char **)&pszPath);
      if ( v2 < 0 )
        goto LABEL_8;
      v4 = pszPath;
      PathRemoveFileSpecW(pszPath);
    }
    memset(&v14[1], 0, 0x24CuLL);
    v14[0] = 16;
    v2 = sub_18005DC28(v4, (__int64)v14, v8, v3);
LABEL_8:
    sub_180055200((__int64)&pszPath);
  }
  return (unsigned int)v2;
}
