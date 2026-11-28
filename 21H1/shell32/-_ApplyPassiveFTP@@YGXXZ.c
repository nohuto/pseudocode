/*
 * XREFs of ?_ApplyPassiveFTP@@YGXXZ @ 0x69A9473A
 * Callers:
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 * Callees:
 *     ?CreateInstance@CAceList@@SGJPAU_ACL@@PAPAV1@@Z @ 0x6991A10A (-CreateInstance@CAceList@@SGJPAU_ACL@@PAPAV1@@Z.c)
 *     ??_GCAceList@@QAEPAXI@Z @ 0x699702B7 (--_GCAceList@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAclForExplicitEntries@CAceList@@QAEJPAXPAPAU_ACL@@@Z @ 0x69A92FEE (-GetAclForExplicitEntries@CAceList@@QAEJPAXPAPAU_ACL@@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QAEJPAXKE@Z @ 0x69A93EC9 (-SetExplicitAllowAce@CAceList@@QAEJPAXKE@Z.c)
 */

void __stdcall _ApplyPassiveFTP()
{
  BOOL v0; // eax
  unsigned int v1; // ecx
  struct _DPA **v2; // esi
  void *v3; // ecx
  PACL pDacl; // [esp+Ch] [ebp-20h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [esp+10h] [ebp-1Ch] BYREF
  PACL ppDacl; // [esp+14h] [ebp-18h] BYREF
  PSID Sid; // [esp+18h] [ebp-14h] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-10h] BYREF
  _DWORD pvData[2]; // [esp+20h] [ebp-Ch] BYREF

  pvData[0] = 6619257;
  pvData[1] = 115;
  SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", L"Use PASV", 1u, pvData, 8u);
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", 0, 0x20000u, &phkResult) )
  {
    if ( !GetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0, 0, &ppDacl, 0, &ppSecurityDescriptor) )
    {
      if ( CAceList::CreateInstance(ppDacl, (CAceList **)&pDacl) >= 0 )
      {
        v0 = ConvertStringSidToSidW(L"AC", &Sid);
        v2 = (struct _DPA **)pDacl;
        if ( v0 )
        {
          if ( CAceList::SetExplicitAllowAce((HDPA *)pDacl, 4, Sid, v1, v1) >= 0
            && CAceList::GetAclForExplicitEntries(v2, v3, &pDacl) >= 0 )
          {
            SetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0, 0, pDacl, 0);
            LocalFree(pDacl);
          }
          LocalFree(Sid);
        }
        if ( v2 )
          CAceList::`scalar deleting destructor'(v2, v1);
      }
      LocalFree(ppSecurityDescriptor);
    }
    RegCloseKey(phkResult);
  }
}
