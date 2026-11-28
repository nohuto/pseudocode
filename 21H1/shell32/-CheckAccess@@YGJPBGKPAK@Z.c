/*
 * XREFs of ?CheckAccess@@YGJPBGKPAK@Z @ 0x69C128E0
 * Callers:
 *     ?_HasMoveAccess@CFSTransfer@@AAEHXZ @ 0x69C188BD (-_HasMoveAccess@CFSTransfer@@AAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CheckAccess@<eax>(
        ACCESS_MASK a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v6; // esi
  NTSTATUS v7; // esi
  HANDLE v9; // [esp-4h] [ebp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+Ch] [ebp-30h] BYREF
  HANDLE FileHandle; // [esp+24h] [ebp-18h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+28h] [ebp-14h] BYREF

  LODWORD(IoStatusBlock.Information) = 0;
  *(_DWORD *)a3 = 0;
  v6 = -2147024882;
  HIDWORD(IoStatusBlock.Information) = 0;
  if ( RtlDosPathNameToNtPathName_U(a2, (PUNICODE_STRING)&IoStatusBlock.Information, 0, 0) )
  {
    ObjectAttributes.Length = 24;
    ObjectAttributes.RootDirectory = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&IoStatusBlock.Information;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.SecurityDescriptor = 0;
    ObjectAttributes.SecurityQualityOfService = 0;
    FileHandle = 0;
    v7 = NtOpenFile(&FileHandle, a1, &ObjectAttributes, &IoStatusBlock, 3u, 0);
    if ( !v7 )
    {
      v9 = FileHandle;
      *(_DWORD *)a3 |= a1;
      CloseHandle(v9);
    }
    v6 = v7 | 0x10000000;
    RtlFreeUnicodeString((PUNICODE_STRING)&IoStatusBlock.Information);
  }
  return v6;
}
