/*
 * XREFs of ?SkuEquals@@YAJPEBGPEAH@Z @ 0x18010DA78
 * Callers:
 *     ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18010DA00 (-TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall SkuEquals(LPCWSTR pszStr2, int *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  signed int LastError; // eax
  DWORD pdwReturnedProductType[4]; // [rsp+30h] [rbp-158h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-148h] BYREF
  unsigned __int16 v12; // [rsp+154h] [rbp-34h]
  unsigned __int16 v13; // [rsp+156h] [rbp-32h]

  v4 = 0;
  v5 = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( GetProductInfo(
           VersionInformation.dwMajorVersion,
           VersionInformation.dwMinorVersion,
           v12,
           v13,
           pdwReturnedProductType) )
    {
      if ( pdwReturnedProductType[0] != 4 && pdwReturnedProductType[0] != 27 )
      {
        if ( pdwReturnedProductType[0] <= 0x2F )
          goto LABEL_6;
        if ( pdwReturnedProductType[0] > 0x31 && pdwReturnedProductType[0] != 72 && pdwReturnedProductType[0] != 84 )
        {
          if ( pdwReturnedProductType[0] <= 0x60 )
            goto LABEL_6;
          if ( pdwReturnedProductType[0] <= 0x65 )
          {
            LOBYTE(v5) = StrCmpICW(L"anyhome", pszStr2) == 0;
            goto LABEL_6;
          }
          if ( pdwReturnedProductType[0] != 103 )
            goto LABEL_6;
        }
      }
      if ( !StrCmpICW(L"anyprofessional", pszStr2)
        || !StrCmpICW(L"anyenterprise", pszStr2)
        && (pdwReturnedProductType[0] == 4
         || (v7 = pdwReturnedProductType[0] - 27, (unsigned int)v7 <= 0x39)
         && (v8 = 0x200200000000001LL, _bittest64(&v8, v7))) )
      {
        v5 = 1;
      }
    }
    else
    {
      v4 = -2147467259;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    else
      v4 = LastError;
  }
LABEL_6:
  *a2 = v5;
  return v4;
}
