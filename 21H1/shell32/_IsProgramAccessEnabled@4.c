/*
 * XREFs of _IsProgramAccessEnabled@4 @ 0x69A65B02
 * Callers:
 *     ?IsRestricted@CAssocHandler@@QAEHXZ @ 0x69AB8B78 (-IsRestricted@CAssocHandler@@QAEHXZ.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UAGJK@Z @ 0x69B4FA70 (-InitializeLegacy@CAutoplayHandler@@UAGJK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall IsProgramAccessEnabled@<eax>(
        LPCWSTR pszStr1@<ecx>,
        unsigned int a2@<edi>,
        const unsigned __int16 *a3@<esi>)
{
  int v5; // esi
  DWORD v6; // edi
  LSTATUS v7; // eax
  unsigned int v8; // [esp-8h] [ebp-430h]
  const unsigned __int16 *v9; // [esp-4h] [ebp-42Ch]
  HKEY phkResult; // [esp+4h] [ebp-424h] BYREF
  DWORD pdwType; // [esp+8h] [ebp-420h] BYREF
  DWORD pcchValueName; // [esp+Ch] [ebp-41Ch] BYREF
  DWORD pcbData; // [esp+10h] [ebp-418h] BYREF
  WCHAR pszValueName[260]; // [esp+14h] [ebp-414h] BYREF
  WCHAR pvData[260]; // [esp+21Ch] [ebp-20Ch] BYREF

  if ( (GetFileAttributesW(pszStr1) & 6) == 6 )
    return 0;
  v9 = a3;
  v8 = a2;
  v5 = 1;
  v6 = 0;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RemoveAccess",
         0,
         1u,
         &phkResult) )
  {
    return v5;
  }
  do
  {
    pcchValueName = 260;
    pcbData = 520;
    v7 = SHEnumValueW(phkResult, v6, pszValueName, &pcchValueName, &pdwType, pvData, &pcbData);
    if ( v7 == 259 )
      break;
    if ( !v7 )
    {
      if ( pdwType == 1 )
        goto LABEL_9;
      if ( pdwType == 2 )
      {
        StringCchCopyW(260, (char *)pszValueName, pvData, v8, v9);
        SHExpandEnvironmentStringsW(pszValueName, pvData, 260);
LABEL_9:
        v5 = StrCmpICW(pszStr1, pvData) != 0 ? v5 : 0;
      }
    }
    ++v6;
  }
  while ( v5 );
  RegCloseKey(phkResult);
  return v5;
}
