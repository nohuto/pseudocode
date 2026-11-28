/*
 * XREFs of ?SkuEquals@@YGJPBGPAH@Z @ 0x698A8B0D
 * Callers:
 *     ?TaskCondEval_SkuEquals@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8830 (-TaskCondEval_SkuEquals@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

unsigned int __fastcall SkuEquals(const WCHAR *a1, BOOL *a2)
{
  unsigned int v2; // edi
  BOOL v4; // esi
  signed int LastError; // eax
  size_t v7; // [esp-4h] [ebp-138h]
  _OSVERSIONINFOW VersionInformation; // [esp+10h] [ebp-124h] BYREF
  unsigned __int16 v10; // [esp+124h] [ebp-10h]
  unsigned __int16 v11; // [esp+126h] [ebp-Eh]
  DWORD pdwReturnedProductType; // [esp+12Ch] [ebp-8h] BYREF

  v2 = 0;
  LODWORD(v7) = 280;
  v4 = 0;
  memset(&VersionInformation.dwMajorVersion, 0, v7);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) )
  {
    if ( !GetProductInfo(
            VersionInformation.dwMajorVersion,
            VersionInformation.dwMinorVersion,
            v10,
            v11,
            &pdwReturnedProductType) )
    {
      v2 = -2147467259;
      goto LABEL_8;
    }
    if ( pdwReturnedProductType > 0x48 )
    {
      if ( pdwReturnedProductType != 84 )
      {
        if ( pdwReturnedProductType <= 0x60 )
          goto LABEL_8;
        if ( pdwReturnedProductType <= 0x65 )
        {
          v4 = StrCmpICW(L"anyhome", a1) == 0;
          goto LABEL_8;
        }
        if ( pdwReturnedProductType != 103 )
          goto LABEL_8;
      }
    }
    else if ( pdwReturnedProductType != 72
           && pdwReturnedProductType != 4
           && pdwReturnedProductType != 27
           && (pdwReturnedProductType <= 0x2F || pdwReturnedProductType > 0x31) )
    {
      goto LABEL_8;
    }
    if ( !StrCmpICW(L"anyprofessional", a1)
      || !StrCmpICW(L"anyenterprise", a1)
      && (pdwReturnedProductType == 27
       || pdwReturnedProductType == 84
       || pdwReturnedProductType == 4
       || pdwReturnedProductType == 72) )
    {
      v4 = 1;
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_8:
  *a2 = v4;
  return v2;
}
