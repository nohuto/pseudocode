/*
 * XREFs of ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AAE_KABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x698EDF14
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

__int64 __stdcall PiiSafeShellitemParsingNameProperties::GetKeywords(LPCWSTR *a1)
{
  LPCWSTR *v1; // eax
  unsigned int v2; // edi
  LPCWSTR *v3; // esi
  LPARAM v5; // [esp-4h] [ebp-80h]
  _DWORD v6[24]; // [esp+10h] [ebp-6Ch] BYREF
  char v7; // [esp+70h] [ebp-Ch] BYREF

  v1 = a1;
  v2 = 0;
  v6[0] = L"desktop";
  v6[1] = 1;
  v3 = (LPCWSTR *)v6;
  v6[2] = L"document";
  v6[3] = 2;
  v6[4] = L"download";
  v6[5] = 4;
  v6[6] = L"music";
  v6[7] = 8;
  v6[8] = L"picture";
  v6[9] = 16;
  v6[10] = L"video";
  v6[11] = 32;
  v6[12] = L"camera roll";
  v6[13] = 64;
  v6[14] = L"screenshot";
  v6[15] = 128;
  v6[16] = L"movie";
  v6[17] = 256;
  v6[18] = L"game";
  v6[19] = 512;
  v6[20] = L"wallpaper";
  v6[21] = 1024;
  v6[22] = L"backup";
  v6[23] = 2048;
  do
  {
    LODWORD(v5) = 0;
    if ( FindNLSStringEx(L"!x-sys-default-locale", 0x400010u, *v1, -1, *v3, -1, 0, 0, 0, v5) != -1 )
      v2 |= (unsigned int)v3[1];
    v3 += 2;
    v1 = a1;
  }
  while ( v3 != (LPCWSTR *)&v7 );
  return v2;
}
