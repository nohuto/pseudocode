/*
 * XREFs of ?_CreateRecycleBinDirectory@@YGJPBGH@Z @ 0x69AE011C
 * Callers:
 *     ?EnsureRecycleBinLocation@@YGJPBG@Z @ 0x69919CEC (-EnsureRecycleBinLocation@@YGJPBG@Z.c)
 * Callees:
 *     ?_GetRecycleBinSecurityDescriptor@@YGJPAPAX@Z @ 0x6991A54D (-_GetRecycleBinSecurityDescriptor@@YGJPAPAX@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _CreateRecycleBinDirectory(unsigned __int16 *a1, int a2)
{
  int RecycleBinSecurityDescriptor; // esi
  signed int LastError; // eax
  bool v5; // sf
  signed int v7; // eax
  bool v8; // sf
  size_t v9; // [esp-4h] [ebp-230h]
  unsigned int v10; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-228h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [esp+Ch] [ebp-220h] BYREF
  HLOCAL hMem; // [esp+18h] [ebp-214h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+1Ch] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+20h] [ebp-20Ch] BYREF

  if ( a2 )
  {
    if ( StringCchCopyW(260, (char *)pszPath, a1, v10, v11) >= 0 )
    {
      LODWORD(v9) = 260;
      if ( PathCchRemoveFileSpec(pszPath, v9) >= 0
        && !PathFileExistsW(pszPath)
        && ConvertStringSecurityDescriptorToSecurityDescriptorW(
             L"D:P(A;CIOI;GA;;;BA)(A;CIOI;GA;;;SY)(A;NP;0x001201AD;;;BU)S:(ML;CIOIIO;1;;;LW)",
             1u,
             &SecurityDescriptor,
             0) )
      {
        SecurityAttributes.bInheritHandle = 0;
        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
        SecurityAttributes.nLength = 12;
        if ( CreateDirectoryW(pszPath, &SecurityAttributes) )
          SetFileAttributesW(pszPath, 6u);
        LocalFree(SecurityDescriptor);
      }
    }
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(&hMem);
    if ( RecycleBinSecurityDescriptor < 0 )
      return RecycleBinSecurityDescriptor;
    SecurityAttributes.bInheritHandle = 0;
    SecurityAttributes.lpSecurityDescriptor = hMem;
    SecurityAttributes.nLength = 12;
    if ( CreateDirectoryW(a1, &SecurityAttributes) )
    {
      RecycleBinSecurityDescriptor = 0;
    }
    else
    {
      LastError = GetLastError();
      RecycleBinSecurityDescriptor = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        RecycleBinSecurityDescriptor = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        RecycleBinSecurityDescriptor = -2147467259;
    }
    LocalFree(hMem);
  }
  else
  {
    if ( CreateDirectoryW(a1, 0) )
    {
      RecycleBinSecurityDescriptor = 0;
      goto LABEL_18;
    }
    v7 = GetLastError();
    RecycleBinSecurityDescriptor = v7;
    v8 = v7 < 0;
    if ( v7 > 0 )
    {
      RecycleBinSecurityDescriptor = (unsigned __int16)v7 | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      return -2147467259;
  }
  if ( RecycleBinSecurityDescriptor >= 0 )
LABEL_18:
    SetFileAttributesW(a1, 6u);
  return RecycleBinSecurityDescriptor;
}
