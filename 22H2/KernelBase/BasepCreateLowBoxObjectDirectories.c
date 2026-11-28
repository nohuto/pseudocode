/*
 * XREFs of BasepCreateLowBoxObjectDirectories @ 0x180047294
 * Callers:
 *     BasepCreateLowBox @ 0x180046AC0 (BasepCreateLowBox.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18003326C (RtlStringCchPrintfW.c)
 *     BasepOpenBaseObjectDirectory @ 0x1800470F4 (BasepOpenBaseObjectDirectory.c)
 *     BasepSetKernelIntegrityLabel @ 0x180047B3C (BasepSetKernelIntegrityLabel.c)
 *     BasepBuildPackageSecurityDescriptor @ 0x180047CFC (BasepBuildPackageSecurityDescriptor.c)
 *     BasepCreateLowBoxSymbolicLinks @ 0x180048360 (BasepCreateLowBoxSymbolicLinks.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x1800484AC (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180048624 (BasepOpenLowBoxRootDirectory.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBoxObjectDirectories(
        PSID Sid,
        HANDLE TokenHandle,
        HANDLE *a3,
        HANDLE *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8)
{
  __int64 v8; // rsi
  NTSTATUS result; // eax
  PSID *Heap; // r14
  int v15; // ebx
  ULONG v16; // esi
  ULONG v17; // edi
  ULONG v18; // ebx
  PULONG v19; // rax
  PVOID v20; // rdi
  ACL *v21; // rsi
  int v22; // ebx
  ULONG v23; // edx
  int *v24; // rdx
  int v25; // ecx
  int v26; // r8d
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG LengthNeeded; // [rsp+60h] [rbp-A0h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  int TokenInformation; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE DirectoryHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  HANDLE v35; // [rsp+80h] [rbp-80h] BYREF
  HANDLE SourceHandle; // [rsp+88h] [rbp-78h] BYREF
  PVOID Ace; // [rsp+90h] [rbp-70h] BYREF
  HANDLE ShadowDirectoryHandle; // [rsp+98h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  PSID AppContainerSidParent; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING v42; // [rsp+E8h] [rbp-18h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v44; // [rsp+108h] [rbp+8h]
  PHANDLE FileHandle; // [rsp+110h] [rbp+10h]
  HANDLE *v46; // [rsp+118h] [rbp+18h]
  HANDLE *v47; // [rsp+120h] [rbp+20h]
  _OWORD v48[2]; // [rsp+128h] [rbp+28h] BYREF
  PACL Acl; // [rsp+148h] [rbp+48h]
  _OWORD v50[2]; // [rsp+150h] [rbp+50h] BYREF
  PVOID P; // [rsp+170h] [rbp+70h]
  _UNICODE_STRING v52; // [rsp+178h] [rbp+78h] BYREF
  _UNICODE_STRING v53; // [rsp+188h] [rbp+88h] BYREF
  _UNICODE_STRING v54; // [rsp+198h] [rbp+98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD v56[3]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v57; // [rsp+1C4h] [rbp+C4h]
  WCHAR v58[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR v59[256]; // [rsp+3D0h] [rbp+2D0h] BYREF
  WCHAR SourceString[256]; // [rsp+5D0h] [rbp+4D0h] BYREF
  WCHAR v61[256]; // [rsp+7D0h] [rbp+6D0h] BYREF

  v8 = a7;
  AppContainerSidType = NotAppContainerSidType;
  Handle = 0LL;
  FileHandle = a8;
  v46 = a3;
  Acl = 0LL;
  v47 = a4;
  v44 = a7;
  memset(v48, 0, sizeof(v48));
  memset_0(v58, 0, sizeof(v58));
  v56[1] = 1048578;
  *a3 = 0LL;
  v35 = 0LL;
  P = 0LL;
  DirectoryHandle = 0LL;
  v56[0] = 4;
  ShadowDirectoryHandle = 0LL;
  SourceHandle = 0LL;
  v31 = 0;
  v56[2] = 8;
  v57 = 1048580LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  *a4 = 0LL;
  memset(&ObjectAttributes.ObjectName, 0, 32);
  memset(v50, 0, sizeof(v50));
  DestinationString = 0LL;
  v42 = 0LL;
  UnicodeString = 0LL;
  result = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v31, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x54uLL);
  if ( !Heap )
  {
    v15 = -1073741801;
LABEL_35:
    if ( Acl )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Acl);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( Handle )
      NtClose(Handle);
    if ( v35 )
      NtClose(v35);
    if ( ShadowDirectoryHandle )
      NtClose(ShadowDirectoryHandle);
    if ( DestinationString.Buffer != SourceString )
      RtlFreeUnicodeString(&DestinationString);
    RtlFreeUnicodeString(&v42);
    RtlFreeUnicodeString(&UnicodeString);
    if ( v15 < 0 )
    {
      if ( DirectoryHandle )
        NtClose(DirectoryHandle);
      if ( SourceHandle )
        NtClose(SourceHandle);
    }
    return v15;
  }
  v15 = NtQueryInformationToken(TokenHandle, TokenUser, Heap, 0x54u, &LengthNeeded);
  if ( v15 < 0 )
    goto LABEL_35;
  v15 = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
  if ( v15 < 0 )
    goto LABEL_35;
  result = RtlGetAppContainerSidType(Sid, &AppContainerSidType);
  if ( result < 0 )
    return result;
  if ( AppContainerSidType != ParentAppContainerSidType )
  {
    result = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
    if ( result < 0 )
      return result;
    v15 = RtlConvertSidToUnicodeString(&v42, AppContainerSidParent, 1u);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, AppContainerSidParent);
    if ( v15 < 0 )
      return v15;
    v16 = *RtlSubAuthoritySid(Sid, 0xBu);
    v17 = *RtlSubAuthoritySid(Sid, 0xAu);
    v18 = *RtlSubAuthoritySid(Sid, 9u);
    v19 = RtlSubAuthoritySid(Sid, 8u);
    ShareAccess = v16;
    LODWORD(ReturnLength) = v18;
    v15 = RtlStringCchPrintfW(SourceString, 256LL, (__int64)L"%u-%u-%u-%u", *v19, ReturnLength, v17);
    if ( v15 < 0 )
    {
      RtlFreeUnicodeString(&v42);
      return v15;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    v8 = v44;
    goto LABEL_12;
  }
  result = RtlConvertSidToUnicodeString(&DestinationString, Sid, 1u);
  if ( result >= 0 )
  {
LABEL_12:
    v15 = BasepOpenBaseObjectDirectory(
            AppContainerSidType,
            TokenInformation,
            (__int64)&v42,
            v31,
            (__int64)&UnicodeString,
            &Handle);
    if ( v15 >= 0 )
    {
      v15 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &LengthNeeded);
      if ( (int)(v15 + 0x80000000) < 0 || v15 == -1073741789 )
      {
        v20 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
        if ( v20 )
        {
          v15 = NtQuerySecurityObject(Handle, 4u, v20, LengthNeeded, &LengthNeeded);
          if ( v15 >= 0 )
          {
            v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, v48);
            if ( v15 >= 0 )
            {
              v15 = BasepOpenLowBoxRootDirectory(
                      AppContainerSidType,
                      TokenInformation,
                      (int)&v42,
                      v31,
                      (__int64)&UnicodeString,
                      v58,
                      ShareAccess,
                      &v35);
              if ( v15 >= 0 )
              {
                ObjectAttributes.SecurityQualityOfService = 0LL;
                ObjectAttributes.RootDirectory = v35;
                ObjectAttributes.ObjectName = &DestinationString;
                ObjectAttributes.SecurityDescriptor = v48;
                ObjectAttributes.Length = 48;
                ObjectAttributes.Attributes = 130;
                v15 = NtCreateDirectoryObjectEx(&DirectoryHandle, 0xFu, &ObjectAttributes, Handle, 1u);
                if ( v15 >= 0 )
                {
                  v15 = BasepSetKernelIntegrityLabel(DirectoryHandle);
                  if ( v15 >= 0 )
                  {
                    v15 = BasepOpenShadowRpcControlDirectory(
                            AppContainerSidType,
                            TokenInformation,
                            v31,
                            (int)&UnicodeString,
                            (__int64)v35,
                            &ShadowDirectoryHandle);
                    if ( v15 >= 0 )
                    {
                      v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, v50);
                      if ( v15 >= 0 )
                      {
                        RtlInitUnicodeString(&v52, L"RPC Control");
                        ObjectAttributes.RootDirectory = DirectoryHandle;
                        ObjectAttributes.Length = 48;
                        ObjectAttributes.ObjectName = &v52;
                        ObjectAttributes.SecurityDescriptor = v50;
                        ObjectAttributes.Attributes = 130;
                        ObjectAttributes.SecurityQualityOfService = 0LL;
                        v15 = NtCreateDirectoryObjectEx(
                                &SourceHandle,
                                0xFu,
                                &ObjectAttributes,
                                ShadowDirectoryHandle,
                                1u);
                        if ( v15 >= 0 )
                        {
                          v15 = BasepSetKernelIntegrityLabel(SourceHandle);
                          if ( v15 >= 0 )
                          {
                            v15 = RtlStringCchPrintfW(v59, 256LL, (__int64)L"%ws\\%ws", v58, DestinationString.Buffer);
                            if ( v15 >= 0 )
                            {
                              RtlInitUnicodeString(&v53, v59);
                              v15 = BasepCreateLowBoxSymbolicLinks(DirectoryHandle, &v53, v48, a5, a6, v8);
                              if ( v15 >= 0 )
                              {
                                v15 = RtlStringCchPrintfW(v61, 256LL, (__int64)L"\\Device\\NamedPipe%ws", v59);
                                if ( v15 >= 0 )
                                {
                                  RtlInitUnicodeString(&v54, v61);
                                  v21 = Acl;
                                  ObjectAttributes.ObjectName = &v54;
                                  v22 = 0;
                                  ObjectAttributes.Length = 48;
                                  ObjectAttributes.SecurityDescriptor = v48;
                                  v23 = 0;
                                  ObjectAttributes.RootDirectory = 0LL;
                                  ObjectAttributes.Attributes = 66;
                                  ObjectAttributes.SecurityQualityOfService = 0LL;
                                  while ( RtlGetAce(v21, v23, &Ace) >= 0 )
                                  {
                                    v24 = v56;
                                    v25 = 4;
                                    v26 = *((_DWORD *)Ace + 1);
                                    *((_WORD *)Ace + 2) = 0;
                                    do
                                    {
                                      if ( v25 == (unsigned __int16)(v25 & v26) )
                                        *((_DWORD *)Ace + 1) |= v24[1];
                                      v24 += 2;
                                      v25 = *v24;
                                    }
                                    while ( *v24 );
                                    v23 = ++v22;
                                  }
                                  v15 = NtCreateFile(
                                          FileHandle,
                                          0x1F0006u,
                                          &ObjectAttributes,
                                          &IoStatusBlock,
                                          0LL,
                                          0x80u,
                                          3u,
                                          3u,
                                          1u,
                                          0LL,
                                          0);
                                  if ( v15 >= 0 )
                                  {
                                    *v46 = DirectoryHandle;
                                    *v47 = SourceHandle;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
        }
        else
        {
          v15 = -1073741801;
        }
      }
    }
    goto LABEL_35;
  }
  return result;
}
