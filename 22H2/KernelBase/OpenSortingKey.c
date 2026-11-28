/*
 * XREFs of OpenSortingKey @ 0x180037D2C
 * Callers:
 *     QueryRegSortVersionDll @ 0x1800379E0 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x180037B9C (QueryRegDefaultSortingVersion.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 OpenSortingKey()
{
  __int64 v0; // rcx
  WCHAR *v1; // rax
  __int64 v2; // rax
  WCHAR *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  char *v6; // rax
  WCHAR v7; // r8
  WCHAR *v8; // rax
  NTSTATUS v9; // ebx
  HANDLE KeyHandle; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE Handle; // [rsp+28h] [rbp-D8h]
  int v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( hSortingKey )
    return 1LL;
  Handle = 0LL;
  if ( (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v0 = 512LL;
    v1 = SourceString;
    do
    {
      if ( !*v1 )
        break;
      ++v1;
      --v0;
    }
    while ( v0 );
    if ( v0 )
      v2 = 512 - v0;
    else
      v2 = 0LL;
    v14 = v2;
    if ( !v0 )
      goto LABEL_26;
    v3 = &SourceString[v2];
    v4 = 512 - v2;
    if ( 512 != v2 )
    {
      v5 = 2147483646LL;
      v6 = (char *)((char *)L"\\Nls\\Sorting\\Versions" - (char *)v3);
      do
      {
        if ( !v5 )
          break;
        v7 = *(WCHAR *)((char *)v3 + (_QWORD)v6);
        if ( !v7 )
          break;
        *v3 = v7;
        --v5;
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    v8 = v3 - 1;
    if ( v4 )
      v8 = v3;
    *v8 = 0;
    if ( v4 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v13 = 0;
      v9 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( Handle )
        NtClose(Handle);
      if ( v9 >= 0 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hSortingKey, (signed __int64)KeyHandle, 0LL) )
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
