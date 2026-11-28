/*
 * XREFs of ?ChDir@CUADBLog@@QAEJPBG@Z @ 0x69918732
 * Callers:
 *     ?GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z @ 0x69918603 (-GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CUADBLog::ChDir(CUADBLog *this, const unsigned __int16 *lpSubKey)
{
  HKEY v3; // eax
  int v4; // edx
  LSTATUS v5; // eax
  LSTATUS v6; // esi
  bool v7; // cc
  HKEY phkResult; // [esp+8h] [ebp-8h] BYREF

  if ( !lpSubKey )
    return -2147024809;
  v3 = (HKEY)*((_DWORD *)this + 288);
  if ( !v3 )
    return -2147418113;
  v4 = *((_DWORD *)this + 289);
  if ( !v4 )
  {
    v5 = RegOpenKeyExW(v3, lpSubKey, 0, 1u, &phkResult);
    goto LABEL_6;
  }
  if ( v4 != 1 )
    return -2147418113;
  v5 = RegCreateKeyExW(v3, lpSubKey, 0, 0, 0, 0x3001Fu, 0, &phkResult, 0);
LABEL_6:
  v6 = v5;
  v7 = v5 <= 0;
  if ( !v5 )
  {
    RegCloseKey(*((HKEY *)this + 288));
    v7 = 1;
    *((_DWORD *)this + 288) = phkResult;
    *((_DWORD *)this + 290) = 1;
  }
  if ( !v7 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}
