/*
 * XREFs of _IsSameFile@8 @ 0x69C27254
 * Callers:
 *     ?Save@CImageData@@UAGJPBGH@Z @ 0x69AF6B50 (-Save@CImageData@@UAGJPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetFileInfoByHandle@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x69C271DA (-GetFileInfoByHandle@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 */

int __fastcall IsSameFile(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  int result; // eax
  size_t v5; // [esp-4h] [ebp-78h]
  size_t v6; // [esp-4h] [ebp-78h]
  _BY_HANDLE_FILE_INFORMATION v7; // [esp+8h] [ebp-6Ch] BYREF
  _BY_HANDLE_FILE_INFORMATION v8; // [esp+3Ch] [ebp-38h] BYREF

  if ( !StrCmpICW(pszStr1, pszStr2) )
    return 0;
  LODWORD(v5) = 52;
  memset(&v8, 0, v5);
  result = GetFileInfoByHandle(pszStr1, &v8);
  if ( result >= 0 )
  {
    LODWORD(v6) = 52;
    memset(&v7, 0, v6);
    result = GetFileInfoByHandle(pszStr2, &v7);
    if ( result >= 0 )
      return v8.dwVolumeSerialNumber != v7.dwVolumeSerialNumber
          || v8.nFileIndexHigh != v7.nFileIndexHigh
          || v8.nFileIndexLow != v7.nFileIndexLow;
  }
  return result;
}
