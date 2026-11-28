/*
 * XREFs of BasepOpenLowBoxRootDirectory @ 0x180048624
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x180047294 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18003326C (RtlStringCchPrintfW.c)
 */

NTSTATUS __fastcall BasepOpenLowBoxRootDirectory(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        WCHAR *SourceString,
        int a7,
        PHANDLE FileHandle)
{
  bool v8; // zf
  WCHAR *v9; // rcx
  __int64 v10; // rax
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  if ( a1 != 2 && (a1 != 1 || !a3 || !*(_QWORD *)(a3 + 8)) )
    return -1073741811;
  if ( a4 )
  {
    v8 = a1 == 2;
    v9 = SourceString;
    if ( v8 )
    {
      v10 = *(_QWORD *)(a5 + 8);
      goto LABEL_8;
    }
    result = RtlStringCchPrintfW(
               SourceString,
               256LL,
               (__int64)L"%ws\\%ld\\AppContainerNamedObjects\\%ws\\%ws",
               L"\\Sessions",
               a2,
               *(_QWORD *)(a5 + 8),
               *(_QWORD *)(a3 + 8));
  }
  else
  {
    v8 = a1 == 2;
    v9 = SourceString;
    if ( !v8 )
    {
      v10 = *(_QWORD *)(a3 + 8);
LABEL_8:
      result = RtlStringCchPrintfW(
                 v9,
                 256LL,
                 (__int64)L"%ws\\%ld\\AppContainerNamedObjects\\%ws",
                 L"\\Sessions",
                 a2,
                 v10);
      goto LABEL_9;
    }
    result = RtlStringCchPrintfW(SourceString, 256LL, (__int64)L"%ws\\%ld\\AppContainerNamedObjects", L"\\Sessions", a2);
  }
LABEL_9:
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    return NtOpenDirectoryObject(FileHandle, 0xFu, &ObjectAttributes);
  }
  return result;
}
