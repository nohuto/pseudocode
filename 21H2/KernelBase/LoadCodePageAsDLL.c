/*
 * XREFs of LoadCodePageAsDLL @ 0x1800F3154
 * Callers:
 *     GetCPHashNode @ 0x18004D410 (GetCPHashNode.c)
 * Callees:
 *     FreeLibrary @ 0x1800232C0 (FreeLibrary.c)
 *     SetErrorMode @ 0x180024C60 (SetErrorMode.c)
 *     LoadLibraryExW @ 0x18002DA10 (LoadLibraryExW.c)
 *     GetProcAddress @ 0x180033080 (GetProcAddress.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     NlsIsDll @ 0x1800F3248 (NlsIsDll.c)
 *     GetCodePageDLLPathName @ 0x1800F6484 (GetCodePageDLLPathName.c)
 */

__int64 __fastcall LoadCodePageAsDLL(__int64 a1, FARPROC *a2, HMODULE *a3)
{
  unsigned int v3; // edi
  UINT v6; // ebx
  HMODULE v7; // rbx
  WCHAR LibFileName[512]; // [rsp+20h] [rbp-428h] BYREF

  v3 = 0;
  *a2 = 0LL;
  LibFileName[0] = 0;
  *a3 = 0LL;
  if ( (unsigned int)GetCodePageDLLPathName(a1, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
  {
    return (unsigned int)-1073741515;
  }
  else
  {
    v6 = SetErrorMode(0x8003u);
    SetErrorMode(v6 | 0x8003);
    *a3 = LoadLibraryExW(LibFileName, 0LL, 0);
    SetErrorMode(v6);
    if ( *a3 )
      *a2 = GetProcAddress(*a3, "NlsDllCodePageTranslation");
    if ( !*a2 )
    {
      v7 = *a3;
      if ( *a3 )
        FreeLibrary(*a3);
      return v7 != 0LL ? -1073741511 : -1073741515;
    }
  }
  return v3;
}
