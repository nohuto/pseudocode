/*
 * XREFs of ?_SetDeletePrivilegeOnFile@@YGJPBGPAX@Z @ 0x69CAF7FA
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YGJPBG@Z @ 0x69CAF97C (-_TakeDeletePrivilegeOnFile@@YGJPBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall _SetDeletePrivilegeOnFile(WCHAR *a1, void *a2)
{
  int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  signed int v6; // eax
  bool v7; // sf
  signed int v8; // eax
  bool v9; // sf
  LPWSTR StringSid; // [esp+8h] [ebp-214h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [esp+Ch] [ebp-210h] BYREF
  WCHAR StringSecurityDescriptor[260]; // [esp+10h] [ebp-20Ch] BYREF

  if ( ConvertSidToStringSidW(a2, &StringSid) )
  {
    v3 = StringCchPrintfW((va_list)a1, StringSecurityDescriptor, 260, L"D:(A;;FA;;;%s)", StringSid);
    if ( v3 >= 0 )
    {
      SecurityDescriptor = 0;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0) )
      {
        if ( !SetFileSecurityW(a1, 4u, SecurityDescriptor) )
        {
          LastError = GetLastError();
          v3 = LastError;
          v5 = LastError < 0;
          if ( LastError > 0 )
          {
            v3 = (unsigned __int16)LastError | 0x80070000;
            v5 = 1;
          }
          if ( !v5 )
            v3 = -2147467259;
        }
        LocalFree(SecurityDescriptor);
      }
      else
      {
        v6 = GetLastError();
        v3 = v6;
        v7 = v6 < 0;
        if ( v6 > 0 )
        {
          v3 = (unsigned __int16)v6 | 0x80070000;
          v7 = 1;
        }
        if ( !v7 )
          v3 = -2147467259;
      }
    }
    LocalFree(StringSid);
  }
  else
  {
    v8 = GetLastError();
    v3 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v3 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
      return -2147467259;
  }
  return v3;
}
