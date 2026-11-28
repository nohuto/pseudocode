/*
 * XREFs of ?GetVolumeMountPath@@YGJPBGPAGI@Z @ 0x6991AF16
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ @ 0x699178A4 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ.c)
 *     ?GetRecycleBinLocation@@YGJW4tagRECYCLEBIN_TYPE@@PBGPAPAG@Z @ 0x6991AEAC (-GetRecycleBinLocation@@YGJW4tagRECYCLEBIN_TYPE@@PBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge GetVolumeMountPath@<eax>(
        char *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  signed int LastError; // eax
  unsigned int v8; // esi
  bool v9; // sf
  WCHAR *v10; // esi
  const unsigned __int16 *i; // edi
  int v12; // esi
  int v13; // edi
  __int16 v14; // ax
  signed int v16; // eax
  bool v17; // sf
  SIZE_T v18; // [esp-4h] [ebp-1Ch]
  WCHAR *hMem; // [esp+Ch] [ebp-Ch]
  DWORD cchReturnLength; // [esp+10h] [ebp-8h] BYREF

  if ( GetVolumePathNamesForVolumeNameW(a2, 0, 0, &cchReturnLength) )
    return -2147467259;
  LastError = GetLastError();
  v8 = LastError;
  v9 = LastError < 0;
  if ( LastError > 0 )
  {
    v8 = (unsigned __int16)LastError | 0x80070000;
    v9 = 1;
  }
  if ( !v9 )
    return -2147467259;
  if ( v8 != -2147024662 )
    return v8;
  if ( cchReturnLength <= 2 )
    return -2147467259;
  if ( !is_mul_ok(2u, cchReturnLength) )
    return -2147024362;
  LODWORD(v18) = 2 * cchReturnLength;
  v10 = (WCHAR *)LocalAlloc(0x40u, v18);
  hMem = v10;
  if ( !v10 )
    return -2147024882;
  if ( GetVolumePathNamesForVolumeNameW(a2, v10, cchReturnLength, &cchReturnLength) )
  {
    for ( i = v10; *i; i += wcslen(i) + 1 )
    {
      if ( PathIsRootW(i) )
        break;
    }
    if ( !*i )
      i = v10;
    v12 = 260;
    v13 = (char *)i - a1;
    do
    {
      if ( v12 == -2147483386 )
        break;
      v14 = *(_WORD *)&a1[v13];
      if ( !v14 )
        break;
      *(_WORD *)a1 = v14;
      a1 += 2;
      --v12;
    }
    while ( v12 );
    if ( !v12 )
      a1 -= 2;
    *(_WORD *)a1 = 0;
    v8 = v12 != 0 ? 0 : -2147024774;
  }
  else
  {
    v16 = GetLastError();
    v8 = v16;
    v17 = v16 < 0;
    if ( v16 > 0 )
    {
      v8 = (unsigned __int16)v16 | 0x80070000;
      v17 = 1;
    }
    if ( !v17 )
      v8 = -2147467259;
  }
  LocalFree(hMem);
  return v8;
}
