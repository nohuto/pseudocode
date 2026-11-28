/*
 * XREFs of ?_GetExtDocIcon@CFTAssocInfo@@IAEJPBGHPAH@Z @ 0x69C5FB7D
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UAGJKPAK@Z @ 0x69C5E810 (-GetDWORD@CFTAssocInfo@@UAGJKPAK@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FE8D (-_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z.c)
 * Callees:
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CFTAssocInfo::_GetExtDocIcon(CFTAssocInfo *this, const unsigned __int16 *a2, int a3, int *a4)
{
  int v4; // edi
  DWORD v5; // ecx
  size_t v7; // [esp-4h] [ebp-2D0h]
  HICON v8; // [esp-4h] [ebp-2D0h]
  UINT v9; // [esp+0h] [ebp-2CCh]
  UINT v10; // [esp+4h] [ebp-2C8h]
  WCHAR pszPath[2]; // [esp+Ch] [ebp-2C0h] BYREF
  int v12; // [esp+10h] [ebp-2BCh]

  LODWORD(v7) = 692;
  v4 = -2147467259;
  memset(pszPath, 0, v7);
  if ( (unsigned int)SHGetFileInfoW(pszPath, v5, (SHFILEINFOW *)((a3 != 0) + 272), v9, v10) )
  {
    v8 = *(HICON *)pszPath;
    *a4 = v12;
    DestroyIcon(v8);
    return 0;
  }
  return v4;
}
