/*
 * XREFs of ?_MakeTempFile@CImageData@@AAEJPAG@Z @ 0x69AF7354
 * Callers:
 *     ?Save@CImageData@@UAGJPBGH@Z @ 0x69AF6B50 (-Save@CImageData@@UAGJPBGH@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CImageData::_MakeTempFile(CImageData *this, unsigned __int16 *lpTempFileName)
{
  int v2; // edi
  int v4; // eax
  unsigned __int16 *v5; // eax
  size_t v7; // [esp-4h] [ebp-228h]
  unsigned int v8; // [esp+0h] [ebp-224h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-220h]
  WCHAR pszPath[262]; // [esp+10h] [ebp-214h] BYREF

  LODWORD(v7) = 520;
  v2 = 0;
  memset(pszPath, 0, v7);
  v4 = *((_DWORD *)this + 10);
  if ( v4 )
  {
    v5 = (unsigned __int16 *)(v4 + 24);
    if ( *v5 )
    {
      v2 = StringCchCopyW(260, (char *)pszPath, v5, v8, v9);
      if ( v2 < 0 )
        return v2;
      PathRemoveFileSpecW(pszPath);
      goto LABEL_7;
    }
  }
  if ( !GetTempPathW(0x104u, pszPath) )
  {
    v2 = -2147467259;
LABEL_7:
    if ( v2 < 0 )
      return v2;
  }
  if ( !GetTempFileNameW(pszPath, L"SIV", 0, lpTempFileName) )
    return -2147467259;
  SetFileAttributesW(lpTempFileName, 0x106u);
  SHChangeNotify(2, 5u, lpTempFileName, 0);
  return v2;
}
