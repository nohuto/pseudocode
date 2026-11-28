/*
 * XREFs of _SHELL32_VerifySaferTrust@8 @ 0x69969E10
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall SHELL32_VerifySaferTrust(LPCWSTR szFullPathname, PHANDLE OutAccessToken)
{
  signed int v2; // esi
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax
  bool v7; // sf
  size_t v8; // [esp-4h] [ebp-BCh]
  SAFER_LEVEL_HANDLE pLevelHandle; // [esp+Ch] [ebp-ACh] BYREF
  SAFER_CODE_PROPERTIES_V2 pCodeProperties; // [esp+10h] [ebp-A8h] BYREF
  int InfoBuffer; // [esp+A4h] [ebp-14h] BYREF
  int QueryBuffer; // [esp+A8h] [ebp-10h] BYREF
  DWORD InfoBufferRetSize; // [esp+ACh] [ebp-Ch] BYREF
  DWORD dwOutBufferSize; // [esp+B0h] [ebp-8h] BYREF

  v2 = 0;
  if ( SaferGetPolicyInformation(1u, SaferPolicyEnableTransparentEnforcement, 4u, &InfoBuffer, &InfoBufferRetSize, 0)
    && InfoBuffer
    && SaferiIsExecutableFileType(szFullPathname, 1u) )
  {
    LODWORD(v8) = 144;
    memset(&pCodeProperties, 0, v8);
    pCodeProperties.cbSize = 144;
    pCodeProperties.dwCheckFlags = 13;
    pCodeProperties.ImagePath = szFullPathname;
    pCodeProperties.dwWVTUIChoice = 3;
    if ( SaferIdentifyLevel(1u, &pCodeProperties, &pLevelHandle, L"SHELL") )
    {
      if ( SaferComputeTokenFromLevel(pLevelHandle, 0, OutAccessToken, 1u, 0) )
      {
        v2 = 0;
      }
      else
      {
        LastError = GetLastError();
        v2 = LastError;
        v5 = LastError < 0;
        if ( LastError > 0 )
        {
          v2 = (unsigned __int16)LastError | 0x80070000;
          v5 = 1;
        }
        if ( !v5 )
          v2 = -2147467259;
        SaferRecordEventLogEntry(pLevelHandle, szFullPathname, 0);
        if ( v2 < 0 )
          goto LABEL_16;
      }
      if ( SaferGetLevelInformation(pLevelHandle, SaferObjectLevelId, &QueryBuffer, 4u, &dwOutBufferSize)
        && QueryBuffer != 0x40000 )
      {
        SaferRecordEventLogEntry(pLevelHandle, szFullPathname, 0);
      }
LABEL_16:
      SaferCloseLevel(pLevelHandle);
      return v2;
    }
    v6 = GetLastError();
    v2 = v6;
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      v2 = (unsigned __int16)v6 | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return v2;
}
