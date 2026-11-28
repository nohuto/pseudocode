/*
 * XREFs of _BasepGetComputerNameFromNtPath@16 @ 0x69A10FFC
 * Callers:
 *     _BasepNotifyTrackingService@16 @ 0x69A1146C (_BasepNotifyTrackingService@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

DWORD __fastcall BasepGetComputerNameFromNtPath(STRING *String2, void *a2, WCHAR *a3, DWORD *a4)
{
  int v4; // esi
  int Length; // ebx
  unsigned int Information; // ebx
  WCHAR *v8; // edi
  PCHAR Buffer; // eax
  wchar_t *v11; // eax
  int v12; // eax
  WCHAR *v13; // edi
  int v14; // edi
  unsigned int v15; // kr00_4
  char *v16; // ecx
  USHORT v17; // cx
  unsigned int v18; // ebx
  DWORD v19; // ebx
  size_t v21; // [esp-4h] [ebp-6A4h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+14h] [ebp-68Ch] BYREF
  STRING v23; // [esp+2Ch] [ebp-674h] BYREF
  STRING String1; // [esp+34h] [ebp-66Ch] BYREF
  _UNICODE_STRING DestinationString; // [esp+3Ch] [ebp-664h] BYREF
  HANDLE FileHandle; // [esp+44h] [ebp-65Ch] BYREF
  _UNICODE_STRING v27; // [esp+48h] [ebp-658h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [esp+50h] [ebp-650h] BYREF
  unsigned __int16 OutputBuffer[2]; // [esp+270h] [ebp-430h] BYREF
  _BYTE Src[524]; // [esp+274h] [ebp-42Ch] BYREF
  WCHAR TargetPath[28]; // [esp+480h] [ebp-220h] BYREF
  wchar_t Str[238]; // [esp+4B8h] [ebp-1E8h] BYREF
  WCHAR DeviceName[4]; // [esp+694h] [ebp-Ch] BYREF

  v4 = 161;
  wcscpy(DeviceName, L"A:");
  String1.Length = 16;
  String1.MaximumLength = 18;
  v23.Length = 8;
  v23.MaximumLength = 10;
  FileHandle = a2;
  String1.Buffer = (PCHAR)L"\\??\\UNC\\";
  v23.Buffer = (PCHAR)L"\\??\\";
  RtlInitUnicodeString(&DestinationString, 0);
  if ( RtlPrefixString(&String1, String2, 1u) )
  {
    Length = String2->Length;
    if ( (unsigned __int16)Length <= String1.Length )
      return v4;
    Information = Length - String1.Length;
    v8 = (WCHAR *)&String2->Buffer[2 * (String1.Length >> 1)];
    goto LABEL_22;
  }
  if ( !RtlPrefixString(&v23, String2, 1u) )
    return v4;
  Buffer = String2->Buffer;
  if ( *((_WORD *)Buffer + 5) != 58 )
    return v4;
  DeviceName[0] = *((_WORD *)Buffer + 4);
  if ( (unsigned __int16)(DeviceName[0] - 97) <= 0x19u )
    DeviceName[0] -= 32;
  if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x105u) )
    return GetLastError();
  if ( TargetPath == _wcsstr(TargetPath, L"\\Device\\LanmanRedirector\\;")
    && DeviceName[0] == TargetPath[26]
    && TargetPath[27] == 58 )
  {
    v11 = _wcschr(Str, 0x5Cu);
    DestinationString.Buffer = v11;
    if ( v11 )
    {
      v8 = v11 + 1;
      DestinationString.Buffer = v11 + 1;
      Information = 2 * (261 - (v11 + 1 - TargetPath));
      goto LABEL_35;
    }
  }
  if ( TargetPath == _wcsstr(TargetPath, L"\\Device\\Harddisk")
    || TargetPath == _wcsstr(TargetPath, L"\\Device\\CdRom")
    || TargetPath == _wcsstr(TargetPath, L"\\Device\\Floppy") )
  {
    if ( GetComputerNameW(a3, a4) )
      return 0;
    return GetLastError();
  }
  if ( TargetPath != _wcsstr(TargetPath, L"\\Device\\WinDfs\\") )
    return v4;
  v12 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &IoStatusBlock.Information, 0x218u, FileNameInformation);
  if ( v12 < 0 )
    return RtlNtStatusToDosError(v12);
  Information = IoStatusBlock.Information;
  v8 = (WCHAR *)&IoStatusBlock.Information + 3;
LABEL_22:
  DestinationString.Buffer = v8;
  if ( FileHandle == (HANDLE)-1 )
    goto LABEL_35;
  FileHandle = (HANDLE)-1;
  v13 = v8 - 1;
  RtlInitUnicodeString(&v27, L"\\Dfs");
  ObjectAttributes.Length = 24;
  ObjectAttributes.RootDirectory = 0;
  ObjectAttributes.ObjectName = &v27;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.SecurityDescriptor = 0;
  ObjectAttributes.SecurityQualityOfService = 0;
  v12 = NtCreateFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 0, 0x80u, 7u, 3u, 0xA0u, 0, 0);
  if ( v12 < 0 )
    return RtlNtStatusToDosError(v12);
  if ( *v13 != 92 )
  {
    NtClose(FileHandle);
    return v4;
  }
  v14 = NtFsControlFile(FileHandle, 0, 0, 0, &IoStatusBlock, 0x600C0u, v13, Information + 2, OutputBuffer, 0x20Au);
  NtClose(FileHandle);
  if ( v14 >= 0 )
  {
    if ( OutputBuffer[0] )
    {
      v15 = wcslen(OutputBuffer);
      if ( 2 * v15 < 6 || OutputBuffer[0] != 92 || OutputBuffer[1] != 92 )
        return v4;
      v8 = (WCHAR *)Src;
      Information = 2 * v15 - 4;
      DestinationString.Buffer = (PWCH)Src;
      goto LABEL_35;
    }
  }
  else if ( v14 != -1073741772 )
  {
    return RtlNtStatusToDosError(v14);
  }
  v8 = DestinationString.Buffer;
LABEL_35:
  v16 = (char *)v8;
  if ( Information )
  {
    do
    {
      if ( *(_WORD *)v16 == 92 )
        break;
      if ( *(_WORD *)v16 == 46 )
        return v4;
      v16 += 2;
    }
    while ( v16 - (char *)v8 < Information );
  }
  v17 = (_WORD)v16 - (_WORD)v8;
  DestinationString.MaximumLength = v17;
  DestinationString.Length = v17;
  if ( v17 < Information && v17 <= 0x1Eu )
  {
    v18 = v17;
    if ( (unsigned int)v17 + 2 > 2 * *a4 )
      return 111;
    LODWORD(v21) = v17;
    memcpy(a3, v8, v21);
    v19 = v18 >> 1;
    *a4 = v19;
    a3[v19] = 0;
    return 0;
  }
  return v4;
}
