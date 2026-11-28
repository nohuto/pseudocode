/*
 * XREFs of ApplyDefaultExts @ 0x69A375D1
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AAE?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x699749E9 (-CreateParsingBindCtx@CShellExecute@@AAE-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _FindInDefExts @ 0x69A3966E (_FindInDefExts.c)
 */

int __fastcall ApplyDefaultExts(LPCWSTR pszPath, unsigned int a2, int a3, void *a4)
{
  unsigned int v5; // esi
  LPWSTR FileNameW; // eax
  WCHAR *FirstFileW; // edi
  unsigned int v8; // esi
  unsigned int v9; // eax
  size_t v11; // [esp-10h] [ebp-4E0h]
  size_t v12; // [esp-4h] [ebp-4D4h]
  unsigned int v13; // [esp+0h] [ebp-4D0h]
  unsigned int v14; // [esp+0h] [ebp-4D0h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-4CCh]
  const unsigned __int16 *v16; // [esp+4h] [ebp-4CCh]
  char *v17; // [esp+14h] [ebp-4BCh]
  const WCHAR *lpFileName; // [esp+18h] [ebp-4B8h]
  LPCWSTR lpFileNamea; // [esp+18h] [ebp-4B8h]
  int v20; // [esp+1Ch] [ebp-4B4h]
  int v21; // [esp+24h] [ebp-4ACh]
  _BYTE v22[592]; // [esp+28h] [ebp-4A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+278h] [ebp-258h] BYREF

  lpFileName = pszPath;
  if ( a4 )
  {
    LODWORD(v12) = 592;
    memset(a4, 0, v12);
    pszPath = lpFileName;
  }
  v5 = wcslen(pszPath);
  if ( a2 <= 5 || v5 > a2 - 5 )
    return 0;
  v17 = (char *)&pszPath[v5];
  FileNameW = PathFindFileNameW(pszPath);
  LODWORD(v12) = 592;
  v20 = (v17 - (char *)FileNameW) >> 1;
  memset(v22, 0, v12);
  LODWORD(v11) = 592;
  memset(&FindFileData, 0, v11);
  v21 = a2 - v5;
  StringCchCopyW(a2 - v5, v17, L".*", v13, v15);
  FirstFileW = (WCHAR *)FindFirstFileW(lpFileName, &FindFileData);
  lpFileNamea = FirstFileW;
  if ( FirstFileW == (WCHAR *)-1 )
    goto LABEL_14;
  v8 = 7;
  do
  {
    v9 = FindInDefExts(&FindFileData.cFileName[v20]);
    if ( v9 < v8 )
    {
      qmemcpy(v22, &FindFileData, sizeof(v22));
      FirstFileW = (WCHAR *)lpFileNamea;
      v8 = v9;
    }
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  FindClose(FirstFileW);
  if ( v8 >= 7 )
  {
LABEL_14:
    *(_WORD *)v17 = 0;
    return 0;
  }
  StringCchCopyW(v21, v17, (unsigned __int16 *)(&c_aDefExtList)[v8], v14, v16);
  if ( a4 )
    qmemcpy(a4, v22, 0x250u);
  return 1;
}
