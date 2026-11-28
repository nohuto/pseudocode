/*
 * XREFs of OpenCodePageKey @ 0x18004DE74
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x18004DD90 (GetCPFileNameFromRegistry.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x18008C2A8 (UnicodeOnlyLocalesAreUTF8.c)
 *     Internal_EnumSystemCodePages @ 0x1800EE690 (Internal_EnumSystemCodePages.c)
 *     GetMacCodePage @ 0x1800F23A8 (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x1800F5FC4 (GetCodePageDLLPathName.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 OpenCodePageKey()
{
  __int64 v1; // rcx
  WCHAR *v2; // rax
  __int64 v3; // rax
  WCHAR *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  char *v7; // rax
  WCHAR v8; // r8
  WCHAR *v9; // rax
  NTSTATUS v10; // ebx
  HANDLE KeyHandle; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-D8h]
  int v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( hCodePageKey )
    return 1LL;
  Handle = 0LL;
  if ( (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v1 = 512LL;
    v2 = SourceString;
    do
    {
      if ( !*v2 )
        break;
      ++v2;
      --v1;
    }
    while ( v1 );
    if ( v1 )
      v3 = 512 - v1;
    else
      v3 = 0LL;
    v14 = v3;
    if ( !v1 )
      goto LABEL_26;
    v4 = &SourceString[v3];
    v5 = 512 - v3;
    if ( 512 != v3 )
    {
      v6 = 2147483646LL;
      v7 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v4);
      do
      {
        if ( !v6 )
          break;
        v8 = *(WCHAR *)((char *)v4 + (_QWORD)v7);
        if ( !v8 )
          break;
        *v4 = v8;
        --v6;
        ++v4;
        --v5;
      }
      while ( v5 );
    }
    v9 = v4 - 1;
    if ( v5 )
      v9 = v4;
    *v9 = 0;
    if ( v5 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v13 = 0;
      v10 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( Handle )
        NtClose(Handle);
      if ( v10 >= 0 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)KeyHandle, 0LL) )
          NtClose(KeyHandle);
        return 1LL;
      }
      KeyHandle = 0LL;
    }
    else
    {
LABEL_26:
      if ( Handle )
        NtClose(Handle);
    }
  }
  SetLastError_0(0x3F1u);
  return 0LL;
}
