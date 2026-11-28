/*
 * XREFs of ?GetSecurity@CSecurityEditor@@UAGJPBGKKPAPAG@Z @ 0x69AD76C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CSecurityEditor::GetSecurity(
        CSecurityEditor *this,
        LPCWSTR pObjectName,
        SE_OBJECT_TYPE ObjectType,
        SECURITY_INFORMATION SecurityInfo,
        LPWSTR *ppwsz)
{
  int v5; // esi
  signed int NamedSecurityInfoW; // eax
  bool v7; // sf
  signed int LastError; // eax
  bool v9; // sf
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [esp+8h] [ebp-10h] BYREF
  LPWSTR StringSecurityDescriptor; // [esp+Ch] [ebp-Ch] BYREF
  ULONG StringSecurityDescriptorLen; // [esp+10h] [ebp-8h] BYREF

  v5 = -2147467261;
  if ( pObjectName && ppwsz )
  {
    *ppwsz = 0;
    NamedSecurityInfoW = GetNamedSecurityInfoW(pObjectName, ObjectType, SecurityInfo, 0, 0, 0, 0, &ppSecurityDescriptor);
    v5 = NamedSecurityInfoW;
    v7 = NamedSecurityInfoW < 0;
    if ( NamedSecurityInfoW > 0 )
    {
      v5 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
    {
      if ( ConvertSecurityDescriptorToStringSecurityDescriptorW(
             ppSecurityDescriptor,
             1u,
             SecurityInfo,
             &StringSecurityDescriptor,
             &StringSecurityDescriptorLen) )
      {
        v5 = SHStrDupW(StringSecurityDescriptor, ppwsz);
        LocalFree(StringSecurityDescriptor);
      }
      else
      {
        LastError = GetLastError();
        v5 = LastError;
        v9 = LastError < 0;
        if ( LastError > 0 )
        {
          v5 = (unsigned __int16)LastError | 0x80070000;
          v9 = 1;
        }
        if ( !v9 )
          v5 = -2147467259;
      }
      LocalFree(ppSecurityDescriptor);
    }
  }
  return v5;
}
