/*
 * XREFs of sub_1802DBC84 @ 0x1802DBC84
 * Callers:
 *     sub_1800C7158 @ 0x1800C7158 (sub_1800C7158.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C7D20 @ 0x1800C7D20 (sub_1800C7D20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802DBC84(LPCWSTR lpFileName, int a2)
{
  signed int v3; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-E0h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-D8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a2 )
  {
    if ( (int)sub_180092E30(pszPath, 260LL, (__int64)lpFileName) >= 0
      && PathCchRemoveFileSpec(pszPath, 0x104uLL) >= 0
      && !PathFileExistsW(pszPath)
      && ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"D:P(A;CIOI;GA;;;BA)(A;CIOI;GA;;;SY)(A;NP;0x001201AD;;;BU)S:(ML;CIOIIO;1;;;LW)",
           1u,
           &SecurityDescriptor,
           0LL) )
    {
      SecurityAttributes.bInheritHandle = 0;
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.nLength = 24;
      if ( CreateDirectoryW(pszPath, &SecurityAttributes) )
        SetFileAttributesW(pszPath, 6u);
      LocalFree(SecurityDescriptor);
    }
    v3 = sub_1800C7D20(&hMem);
    if ( v3 < 0 )
      return (unsigned int)v3;
    SecurityAttributes.bInheritHandle = 0;
    SecurityAttributes.lpSecurityDescriptor = hMem;
    SecurityAttributes.nLength = 24;
    if ( CreateDirectoryW(lpFileName, &SecurityAttributes) )
      v3 = 0;
    else
      v3 = sub_1800B4744();
    LocalFree(hMem);
  }
  else
  {
    if ( CreateDirectoryW(lpFileName, 0LL) )
    {
      v3 = 0;
LABEL_18:
      SetFileAttributesW(lpFileName, 6u);
      return (unsigned int)v3;
    }
    v3 = sub_1800B4744();
  }
  if ( v3 >= 0 )
    goto LABEL_18;
  return (unsigned int)v3;
}
