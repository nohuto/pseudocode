/*
 * XREFs of ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x18024BB3C
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x1801FBAE8 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801FCAB4 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

__int64 __fastcall CreateDirectoryAndGetHandle(__m128i *a1, __int64 a2, HANDLE *a3, int a4, ULONG ShareAccess)
{
  const WCHAR *v8; // rcx
  unsigned int v9; // ebx
  ULONG v10; // ecx
  PWCH Buffer; // r15
  HANDLE ContainingDirectory; // rax
  int v13; // edi
  const WCHAR *v14; // rcx
  HANDLE FileHandle; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING NtName; // [rsp+68h] [rbp-98h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+78h] [rbp-88h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-38h] BYREF
  PCWSTR DosName[3]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v22; // [rsp+F0h] [rbp-10h]

  std::wstring::wstring(DosName, a1);
  v8 = (const WCHAR *)DosName;
  if ( v22 >= 8 )
    v8 = DosName[0];
  v9 = 0;
  if ( !RtlDosPathNameToRelativeNtPathName_U(v8, &NtName, 0LL, &RelativeName) )
  {
    v10 = 3;
LABEL_20:
    SetLastError(v10);
    goto LABEL_21;
  }
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a2 )
    ObjectAttributes.SecurityDescriptor = *(PVOID *)(a2 + 8);
  v13 = NtCreateFile(
          &FileHandle,
          a4 | 0x100001,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0x80u,
          ShareAccess,
          2u,
          0x204021u,
          0LL,
          0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v13 < 0 )
  {
    v14 = (const WCHAR *)DosName;
    if ( v22 >= 8 )
      v14 = DosName[0];
    if ( RtlIsDosDeviceName_U(v14) )
      v13 = -1073741565;
    v10 = RtlNtStatusToDosError(v13);
    goto LABEL_20;
  }
  if ( a3 )
    *a3 = FileHandle;
  else
    NtClose(FileHandle);
  v9 = 1;
LABEL_21:
  std::wstring::_Tidy_deallocate((char **)DosName);
  return v9;
}
