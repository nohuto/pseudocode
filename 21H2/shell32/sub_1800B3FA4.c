/*
 * XREFs of sub_1800B3FA4 @ 0x1800B3FA4
 * Callers:
 *     sub_1800B3E48 @ 0x1800B3E48 (sub_1800B3E48.c)
 *     sub_1800C6584 @ 0x1800C6584 (sub_1800C6584.c)
 * Callees:
 *     sub_180054DC0 @ 0x180054DC0 (sub_180054DC0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B3FA4(LPCWSTR lpszVolumeName, _WORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // ebx
  LPWCH v7; // rdi
  __int64 v8; // rcx
  const WCHAR *i; // rbx
  __int64 v10; // r8
  __int64 v12; // rax
  LPWCH lpszVolumePathNames; // [rsp+20h] [rbp-38h] BYREF
  DWORD cchReturnLength; // [rsp+28h] [rbp-30h] BYREF

  if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, 0LL, 0, &cchReturnLength) )
    return (unsigned int)-2147467259;
  v6 = sub_1800B4744(v4);
  if ( v6 != -2147024662 )
    return (unsigned int)v6;
  if ( cchReturnLength <= 2 )
    return (unsigned int)-2147467259;
  v6 = sub_180054DC0(v5, 64, cchReturnLength, &lpszVolumePathNames);
  if ( v6 >= 0 )
  {
    v7 = lpszVolumePathNames;
    if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, lpszVolumePathNames, cchReturnLength, &cchReturnLength)
      || (v6 = sub_1800B4744(v8), v6 >= 0) )
    {
      for ( i = v7; *i; i += v12 + 1 )
      {
        if ( PathIsRootW(i) )
          break;
        v12 = -1LL;
        do
          ++v12;
        while ( i[v12] );
      }
      v10 = (__int64)v7;
      if ( *i )
        v10 = (__int64)i;
      v6 = sub_180092E30(a2, 260LL, v10);
    }
    LocalFree(v7);
  }
  return (unsigned int)v6;
}
