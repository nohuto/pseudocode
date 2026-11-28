/*
 * XREFs of ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x1800D04AC
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008A310 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::HasDefault(CRegistryVerbArray *this, HKEY a2)
{
  int v2; // eax
  unsigned int v3; // edi
  HKEY v6; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 6);
  v3 = 0;
  if ( !v2 )
  {
    if ( RegOpenKeyExW(a2, L"ShellFolder", 0, 0x20019u, &hKey) )
    {
      *((_DWORD *)this + 6) = 1;
      v2 = 1;
    }
    else
    {
      v6 = hKey;
      *((_DWORD *)this + 6) = 2;
      RegCloseKey(v6);
      v2 = *((_DWORD *)this + 6);
    }
  }
  LOBYTE(v3) = v2 == 1;
  return v3;
}
