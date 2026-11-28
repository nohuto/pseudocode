/*
 * XREFs of OpenFileMappingW @ 0x180027920
 * Callers:
 *     OutputDebugStringA @ 0x1800253C0 (OutputDebugStringA.c)
 *     OpenFileMappingFromApp @ 0x180128470 (OpenFileMappingFromApp.c)
 * Callees:
 *     BaseGetNamedObjectDirectory @ 0x180027B00 (BaseGetNamedObjectDirectory.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall OpenFileMappingW(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  int *v4; // rdi
  void *v5; // rsi
  NTSTATUS NamedObjectDirectory; // eax
  __int64 v7; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-60h] BYREF
  int v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h]
  int v12; // [rsp+40h] [rbp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  void *v14; // [rsp+B0h] [rbp+30h] BYREF
  HANDLE SectionHandle; // [rsp+B8h] [rbp+38h] BYREF

  if ( !lpName )
  {
    v7 = 3221225485LL;
    goto LABEL_14;
  }
  if ( bInheritHandle )
  {
    v11 = 0LL;
    v4 = &v10;
    v10 = 24;
    v12 = 1;
  }
  else
  {
    v4 = 0LL;
  }
  RtlInitUnicodeString(&DestinationString, lpName);
  if ( v4 )
  {
    v5 = (void *)*((_QWORD *)v4 + 1);
    LODWORD(v4) = v4[4] != 0 ? 2 : 0;
  }
  else
  {
    v5 = 0LL;
  }
  NamedObjectDirectory = BaseGetNamedObjectDirectory(&v14);
  if ( NamedObjectDirectory < 0 )
    goto LABEL_13;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.RootDirectory = v14;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = (unsigned int)v4 | 0x80;
  ObjectAttributes.SecurityDescriptor = v5;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  if ( dwDesiredAccess == 1 )
  {
    dwDesiredAccess = 4;
  }
  else if ( (dwDesiredAccess & 0x20) != 0 )
  {
    dwDesiredAccess = dwDesiredAccess & 0xFFFFFFD7 | 8;
  }
  NamedObjectDirectory = NtOpenSection(&SectionHandle, dwDesiredAccess, &ObjectAttributes);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_13:
    v7 = (unsigned int)NamedObjectDirectory;
LABEL_14:
    BaseSetLastNTError(v7);
    return 0LL;
  }
  return SectionHandle;
}
