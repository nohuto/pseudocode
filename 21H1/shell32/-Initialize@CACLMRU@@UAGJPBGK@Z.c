/*
 * XREFs of ?Initialize@CACLMRU@@UAGJPBGK@Z @ 0x698EEA80
 * Callers:
 *     ?CACLMRU_CreateInstance@@YGJPBGPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698EE9D4 (-CACLMRU_CreateInstance@@YGJPBGPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _EnumMRUListW@16 @ 0x698EEB31 (_EnumMRUListW@16.c)
 *     _CreateMRUListW@4 @ 0x698EEB7B (_CreateMRUListW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CACLMRU::Initialize(CACLMRU *this, LPCWSTR pszStr1, unsigned int a3)
{
  int v3; // esi
  void *MRUListW; // eax
  _DWORD v6[6]; // [esp+Ch] [ebp-1Ch] BYREF

  v3 = 0;
  if ( !StrCmpICW(pszStr1, L"Software\\Microsoft\\Internet Explorer\\TypedURLs")
    || !StrCmpICW(pszStr1, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TypedPaths") )
  {
    *((_DWORD *)this + 4) = 1;
    if ( !RegCreateKeyExW(HKEY_CURRENT_USER, pszStr1, 0, 0, 0, 0x20019u, 0, (PHKEY)this + 3, 0) )
      return v3;
    return -2147467259;
  }
  v6[0] = 24;
  v6[1] = a3;
  v6[2] = 2;
  v6[3] = -2147483647;
  v6[4] = pszStr1;
  v6[5] = 0;
  *((_DWORD *)this + 4) = StrCmpICW(pszStr1, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU") == 0;
  MRUListW = (void *)CreateMRUListW(v6);
  *((_DWORD *)this + 7) = MRUListW;
  if ( !MRUListW )
    return -2147467259;
  *((_DWORD *)this + 6) = EnumMRUListW(MRUListW, 0xFFFFFFFF, 0, 0);
  return v3;
}
