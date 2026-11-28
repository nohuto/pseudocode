/*
 * XREFs of _SHFastDeleteFile@8 @ 0x69A11EE9
 * Callers:
 *     _SHDeleteFile@8 @ 0x69A11DD0 (_SHDeleteFile@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsWorkaroundForDeleteFileOnOldSambaNeeded@4 @ 0x69A11D3E (_IsWorkaroundForDeleteFileOnOldSambaNeeded@4.c)
 *     _SetFileDeleteDisposition@4 @ 0x69A12078 (_SetFileDeleteDisposition@4.c)
 */

BOOL __fastcall SHFastDeleteFile(LPCWSTR lpFileName, int a2)
{
  int v2; // esi
  HANDLE ContainingDirectory; // eax
  _UNICODE_STRING *p_RelativeName; // ecx
  NTSTATUS v6; // edi
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+10h] [ebp-40h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [esp+28h] [ebp-28h] BYREF
  HANDLE FileHandle; // [esp+38h] [ebp-18h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+3Ch] [ebp-14h] BYREF

  v2 = 0;
  if ( !a2 )
    return DeleteFileW(lpFileName);
  FileHandle = (HANDLE)-1;
  IoStatusBlock.Information = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( RtlDosPathNameToRelativeNtPathName_U_WithStatus(
         lpFileName,
         (PUNICODE_STRING)&IoStatusBlock.Information,
         0,
         &RelativeName) < 0 )
    return DeleteFileW(lpFileName);
  IoStatusBlock.Status = 0;
  *((_DWORD *)&IoStatusBlock.0 + 1) = 0;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    p_RelativeName = (_UNICODE_STRING *)&RelativeName;
  }
  else
  {
    ContainingDirectory = 0;
    p_RelativeName = (_UNICODE_STRING *)&IoStatusBlock.Information;
    RelativeName.ContainingDirectory = 0;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.Length = 24;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = p_RelativeName;
  ObjectAttributes.SecurityDescriptor = 0;
  ObjectAttributes.SecurityQualityOfService = 0;
  v6 = NtOpenFile(&FileHandle, 0x10000u, &ObjectAttributes, &IoStatusBlock, 4u, 0x5040u);
  if ( v6 == -1073741738 )
    v2 = 1;
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeUnicodeString((PUNICODE_STRING)&IoStatusBlock.Information);
  if ( !v2 )
  {
    if ( v6 >= 0 )
    {
      if ( IsWorkaroundForDeleteFileOnOldSambaNeeded(FileHandle) )
        v2 = SetFileDeleteDisposition(FileHandle);
      else
        v2 = 1;
      goto LABEL_13;
    }
    return DeleteFileW(lpFileName);
  }
LABEL_13:
  if ( v6 >= 0 )
    CloseHandle(FileHandle);
  if ( !v2 )
    return DeleteFileW(lpFileName);
  return v2;
}
