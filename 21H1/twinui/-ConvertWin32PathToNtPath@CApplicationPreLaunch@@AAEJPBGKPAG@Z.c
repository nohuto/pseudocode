/*
 * XREFs of ?ConvertWin32PathToNtPath@CApplicationPreLaunch@@AAEJPBGKPAG@Z @ 0x10146E2D
 * Callers:
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z @ 0x1014763C (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunch@@AAEJPBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

unsigned int __thiscall CApplicationPreLaunch::ConvertWin32PathToNtPath(
        CApplicationPreLaunch *this,
        PCWSTR DosFileName,
        unsigned int a3,
        unsigned __int16 *a4)
{
  ULONG v4; // ebx
  NTSTATUS v5; // esi
  UNICODE_STRING *Heap; // edi
  NTSTATUS i; // eax
  ULONG v8; // eax
  SIZE_T v10; // [esp-14h] [ebp-58h]
  const unsigned __int16 *v11; // [esp-Ch] [ebp-50h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+10h] [ebp-34h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+28h] [ebp-1Ch] BYREF
  ULONG ReturnLength; // [esp+38h] [ebp-Ch] BYREF
  HANDLE FileHandle; // [esp+3Ch] [ebp-8h] BYREF

  v4 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)&IoStatusBlock.Information, 0);
  v5 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, (PUNICODE_STRING)&IoStatusBlock.Information, 0, 0);
  if ( v5 >= 0 )
  {
    FileHandle = 0;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&IoStatusBlock.Information;
    ObjectAttributes.Length = 24;
    ObjectAttributes.RootDirectory = 0;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.SecurityDescriptor = 0;
    ObjectAttributes.SecurityQualityOfService = 0;
    v5 = NtCreateFile(&FileHandle, 0x20088u, &ObjectAttributes, &IoStatusBlock, 0, 0, 7u, 1u, 0, 0, 0);
    if ( v5 >= 0 )
    {
      Heap = 0;
      for ( i = NtQueryObject(FileHandle, ObjectNameInformation, 0, 0, &ReturnLength);
            ;
            i = NtQueryObject(FileHandle, ObjectNameInformation, Heap, v4, &ReturnLength) )
      {
        v5 = i;
        v8 = ReturnLength;
        if ( v5 != -1073741820 && ReturnLength <= v4 )
          break;
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v8 = ReturnLength;
        }
        LODWORD(v10) = v8;
        v4 = v8;
        Heap = (UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
        if ( !Heap )
        {
          v5 = -1073741801;
          break;
        }
      }
      if ( v5 >= 0 )
      {
        if ( Heap->Length >= 0x208u )
        {
          v5 = -1073741789;
        }
        else
        {
          RtlUpcaseUnicodeString(Heap, Heap, 0);
          StringCchCopyW(260, (char *)a4, (unsigned __int16 *)Heap->Buffer, HIDWORD(v10), v11);
        }
      }
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    if ( FileHandle )
      NtClose(FileHandle);
  }
  if ( HIDWORD(IoStatusBlock.Information) )
    RtlFreeUnicodeString((PUNICODE_STRING)&IoStatusBlock.Information);
  return (unsigned int)&_ImageBase | v5;
}
