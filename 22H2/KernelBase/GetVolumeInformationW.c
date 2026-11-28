/*
 * XREFs of GetVolumeInformationW @ 0x180035120
 * Callers:
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x180006180 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetVolumeInformationA @ 0x18012B1A0 (GetVolumeInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     IsThisARootDirectory @ 0x180032914 (IsThisARootDirectory.c)
 *     GetVolumeInformationByHandleW @ 0x180035310 (GetVolumeInformationByHandleW.c)
 */

BOOL __stdcall GetVolumeInformationW(
        LPCWSTR lpRootPathName,
        LPWSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPWSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  const WCHAR *v11; // rcx
  PWCH Buffer; // rbx
  int v14; // edi
  BOOL VolumeInformationByHandleW; // ebx
  int v17; // [rsp+48h] [rbp-39h] BYREF
  ULONG OldMode; // [rsp+4Ch] [rbp-35h] BYREF
  HANDLE FileHandle; // [rsp+50h] [rbp-31h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+58h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-9h] BYREF

  v11 = (const WCHAR *)&v17;
  if ( lpRootPathName )
    v11 = lpRootPathName;
  v17 = 92;
  if ( RtlDosPathNameToNtPathName_U(v11, &NtPathName, 0LL, 0LL) )
  {
    Buffer = NtPathName.Buffer;
    if ( NtPathName.Buffer[((unsigned __int64)NtPathName.Length >> 1) - 1] == 92 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &NtPathName;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RtlSetThreadErrorMode(0x10u, &OldMode);
      v14 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
      RtlSetThreadErrorMode(OldMode, 0LL);
      if ( v14 < 0 )
      {
        BaseSetLastNTError(v14);
      }
      else
      {
        if ( (unsigned int)IsThisARootDirectory(FileHandle, &NtPathName) )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          VolumeInformationByHandleW = GetVolumeInformationByHandleW(
                                         FileHandle,
                                         lpVolumeNameBuffer,
                                         nVolumeNameSize,
                                         lpVolumeSerialNumber,
                                         lpMaximumComponentLength,
                                         lpFileSystemFlags,
                                         lpFileSystemNameBuffer,
                                         nFileSystemNameSize);
          NtClose(FileHandle);
          return VolumeInformationByHandleW;
        }
        NtClose(FileHandle);
        RtlSetLastWin32Error(0x90u);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      BaseSetLastNTError(-1073741773);
    }
  }
  else
  {
    RtlSetLastWin32Error(3u);
  }
  return 0;
}
