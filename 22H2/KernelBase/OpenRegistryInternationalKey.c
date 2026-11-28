/*
 * XREFs of OpenRegistryInternationalKey @ 0x180024020
 * Callers:
 *     OpenRegistryInternationalKeyWrapper @ 0x180011DC8 (OpenRegistryInternationalKeyWrapper.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x18001CF40 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18006C820 (GetUserOverrideWord.c)
 *     DeleteCurrentUserRegValue @ 0x1800EAC40 (DeleteCurrentUserRegValue.c)
 *     NlsClearUserOverrides @ 0x1800EBA84 (NlsClearUserOverrides.c)
 *     NlsSetSingleOverride @ 0x1800EBCF0 (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x1800EC610 (SetCurrentUserRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180026410 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess)
{
  __int64 v4; // rdx
  WCHAR *v5; // rax
  __int64 v6; // rax
  WCHAR *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  char *v10; // r9
  WCHAR v11; // ax
  WCHAR *v12; // rax
  NTSTATUS v13; // edi
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  if ( *KeyHandle )
    return 1LL;
  Handle = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) >= 0 )
  {
    SourceString[0] = 0;
    v4 = 512LL;
    v5 = SourceString;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    if ( v4 )
      v6 = 512 - v4;
    else
      v6 = 0LL;
    if ( !v4 )
      goto LABEL_25;
    v7 = &SourceString[v6];
    v8 = 512 - v6;
    if ( 512 != v6 )
    {
      v9 = 2147483646LL;
      v10 = (char *)((char *)L"Control Panel\\International" - (char *)v7);
      do
      {
        if ( !v9 )
          break;
        v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
        if ( !v11 )
          break;
        *v7 = v11;
        --v9;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    v12 = v7 - 1;
    if ( v8 )
      v12 = v7;
    *v12 = 0;
    if ( v8 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition = 0;
      v13 = NtOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
      if ( v13 < 0 )
        v13 = NtCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( Handle )
        NtClose(Handle);
      if ( v13 >= 0 )
        return 1LL;
      *KeyHandle = 0LL;
    }
    else
    {
LABEL_25:
      if ( Handle )
        NtClose(Handle);
    }
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
