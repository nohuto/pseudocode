/*
 * XREFs of ?_DeletePerUserSMCDefaults@@YGJXZ @ 0x69AC1B5B
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ @ 0x69ABFF70 (-ClearUserAssociations@CApplicationAssociationRegistration@@UAGJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall _DeletePerUserSMCDefaults@<eax>(unsigned int a1@<ebx>, unsigned int a2@<edi>)
{
  int v2; // eax
  bool v3; // sf
  va_list v4; // edi
  DWORD i; // ebx
  int v6; // eax
  bool v7; // sf
  LSTATUS v8; // eax
  signed int v9; // esi
  bool v10; // sf
  LSTATUS v11; // eax
  bool v12; // sf
  int v13; // esi
  WPARAM v15; // [esp-10h] [ebp-434h]
  LPARAM v16; // [esp-8h] [ebp-42Ch]
  HKEY hKey; // [esp+4h] [ebp-420h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-41Ch] BYREF
  DWORD cchName; // [esp+Ch] [ebp-418h] BYREF
  unsigned __int16 v20[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR Name[260]; // [esp+218h] [ebp-20Ch] BYREF

  v2 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Clients", 0, 8u, &phkResult);
  v3 = v2 < 0;
  if ( v2 > 0 )
  {
    v2 = (unsigned __int16)v2 | 0x80070000;
    v3 = v2 < 0;
  }
  if ( v3 )
    return v2 != -2147024894 ? v2 : 0;
  v16 = __PAIR64__(a1, a2);
  v4 = 0;
  cchName = 260;
  for ( i = 0; ; ++i )
  {
    v6 = RegEnumKeyExW(phkResult, i, Name, &cchName, 0, 0, 0, 0);
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      v6 = (unsigned __int16)v6 | 0x80070000;
      v7 = v6 < 0;
    }
    if ( v7 )
      break;
    cchName = 260;
    v8 = RegOpenKeyExW(phkResult, Name, 0, 2u, &hKey);
    v9 = v8;
    v10 = v8 < 0;
    if ( v8 > 0 )
    {
      v9 = (unsigned __int16)v8 | 0x80070000;
      v10 = 1;
    }
    if ( v10 )
      goto LABEL_18;
    v11 = RegDeleteValueW(hKey, 0);
    v9 = v11;
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      v9 = (unsigned __int16)v11 | 0x80070000;
      v12 = 1;
    }
    if ( v12 )
    {
      v9 = v9 != -2147024894 ? v9 : 0;
    }
    else if ( StringCchPrintfW(v4, v20, 260, L"Software\\Clients\\%s", Name) >= 0 )
    {
      HIDWORD(v15) = v20;
      LODWORD(v15) = 0;
      SHSendMessageBroadcastW(0x1Au, v15, v16);
    }
    RegCloseKey(hKey);
    if ( v9 < 0 )
    {
LABEL_18:
      if ( (int)v4 >= 0 )
        v4 = (va_list)v9;
    }
  }
  v13 = v6 != -2147024637 ? v6 : 0;
  if ( v13 >= 0 && (int)v4 < 0 )
    v13 = (int)v4;
  RegCloseKey(phkResult);
  return v13;
}
