/*
 * XREFs of ?CFSItemResourcesAlternateData_CreateInstance@@YGJPBGPAXPAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C12450
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_CreateInstance@CHandleStream@@SGJPAXW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C1A7D4 (-s_CreateInstance@CHandleStream@@SGJPAXW4FSITEMRESOURCEFLAGS@@ABU_GUID@@PAPAX@Z.c)
 */

unsigned int __stdcall CFSItemResourcesAlternateData_CreateInstance(
        int a1,
        void *a2,
        int a3,
        const WCHAR *SourceString,
        int a5,
        int a6,
        int a7,
        int a8)
{
  NTSTATUS v8; // eax
  signed int v9; // eax
  unsigned int Instance; // esi
  bool v11; // sf
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+Ch] [ebp-30h] BYREF
  HANDLE FileHandle; // [esp+24h] [ebp-18h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+28h] [ebp-14h] BYREF

  RtlInitUnicodeString((PUNICODE_STRING)&IoStatusBlock.Information, SourceString);
  ObjectAttributes.Length = 24;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&IoStatusBlock.Information;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.SecurityDescriptor = 0;
  ObjectAttributes.SecurityQualityOfService = 0;
  if ( a5 )
    v8 = NtCreateFile(&FileHandle, 0x100002u, &ObjectAttributes, &IoStatusBlock, 0, 0x80u, 7u, 5u, 0x4000u, 0, 0);
  else
    v8 = NtOpenFile(&FileHandle, 0x100081u, &ObjectAttributes, &IoStatusBlock, 7u, 0x4000u);
  v9 = RtlNtStatusToDosError(v8);
  Instance = v9;
  v11 = v9 < 0;
  if ( v9 > 0 )
  {
    Instance = (unsigned __int16)v9 | 0x80070000;
    v11 = 1;
  }
  if ( !v11 )
  {
    Instance = CHandleStream::s_CreateInstance(FileHandle, a6, a7, a8);
    CloseHandle(FileHandle);
  }
  return Instance;
}
