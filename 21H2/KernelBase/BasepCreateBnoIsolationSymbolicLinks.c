/*
 * XREFs of BasepCreateBnoIsolationSymbolicLinks @ 0x1801231A8
 * Callers:
 *     BasepCreateBnoIsolationObjectDirectories @ 0x180122FC0 (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18003326C (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCreateBnoIsolationSymbolicLinks(
        HANDLE Handle,
        void *a2,
        __int64 a3,
        HANDLE *a4,
        HANDLE *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  _BYTE *v7; // rsi
  PVOID Heap; // rdi
  NTSTATUS v13; // eax
  int v14; // ebx
  __int64 v15; // rax
  HANDLE *v16; // rcx
  HANDLE v17; // rax
  HANDLE v18; // rax
  ULONG ObjectInformationLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handlea; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v23; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v24; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  HANDLE *v27; // [rsp+98h] [rbp-68h]
  _QWORD *v28; // [rsp+A0h] [rbp-60h]
  _QWORD *v29; // [rsp+A8h] [rbp-58h]
  WCHAR SourceString[392]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE ObjectInformation[528]; // [rsp+3C0h] [rbp+2C0h] BYREF

  v7 = ObjectInformation;
  v27 = a5;
  *a4 = 0LL;
  Heap = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  v28 = a6;
  *a7 = 0LL;
  v29 = a7;
  Handlea = 0LL;
  SymbolicLinkHandle = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v13 = NtQueryObject(Handle, ObjectNameInformation, ObjectInformation, 0x210u, &ObjectInformationLength);
  v14 = v13;
  if ( v13 >= 0 )
  {
LABEL_7:
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1801E3AA0;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = 130;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v14 = NtCreateSymbolicLinkObject(&SymbolicLinkHandle, 0xF0001u, &ObjectAttributes, (PUNICODE_STRING)&stru_1801E3AB0);
    if ( v14 >= 0 )
    {
      v15 = *(_QWORD *)(a3 + 8);
      SourceString[0] = 0;
      v14 = RtlStringCchPrintfW(SourceString, 392LL, (__int64)L"%ws\\%ws", *((_QWORD *)v7 + 1), v15);
      if ( v14 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = a2;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1801E3AC0;
        ObjectAttributes.Attributes = 130;
        ObjectAttributes.Length = 48;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v14 = NtCreateSymbolicLinkObject(&Handlea, 0xF0001u, &ObjectAttributes, &DestinationString);
        if ( v14 >= 0 )
        {
          SourceString[0] = 0;
          v14 = RtlStringCchPrintfW(SourceString, 392LL, (__int64)L"%ws\\%ws", *((_QWORD *)v7 + 1), L"Session");
          if ( v14 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, SourceString);
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1801E3AD0;
            ObjectAttributes.RootDirectory = a2;
            ObjectAttributes.Attributes = 130;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v14 = NtCreateSymbolicLinkObject(&v23, 0xF0001u, &ObjectAttributes, &DestinationString);
            if ( v14 >= 0 )
            {
              SourceString[0] = 0;
              v14 = RtlStringCchPrintfW(
                      SourceString,
                      392LL,
                      (__int64)L"%ws\\%ws",
                      *((_QWORD *)v7 + 1),
                      L"AppContainerNamedObjects");
              if ( v14 >= 0 )
              {
                RtlInitUnicodeString(&DestinationString, SourceString);
                ObjectAttributes.Length = 48;
                ObjectAttributes.ObjectName = (PUNICODE_STRING)L"02";
                ObjectAttributes.RootDirectory = a2;
                ObjectAttributes.Attributes = 130;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                v14 = NtCreateSymbolicLinkObject(&v24, 0xF0001u, &ObjectAttributes, &DestinationString);
                if ( v14 >= 0 )
                {
                  v16 = v27;
                  *a4 = Handlea;
                  Handlea = 0LL;
                  *v16 = SymbolicLinkHandle;
                  v17 = v23;
                  SymbolicLinkHandle = 0LL;
                  v23 = 0LL;
                  *v28 = v17;
                  v18 = v24;
                  v24 = 0LL;
                  *v29 = v18;
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_15;
  }
  if ( v13 != -1073741820 )
    goto LABEL_17;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ObjectInformationLength);
  if ( !Heap )
  {
    v14 = -1073741801;
    goto LABEL_17;
  }
  v14 = NtQueryObject(Handle, ObjectNameInformation, Heap, ObjectInformationLength, &ObjectInformationLength);
  if ( v14 >= 0 )
  {
    v7 = Heap;
    goto LABEL_7;
  }
LABEL_15:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_17:
  if ( Handlea )
    NtClose(Handlea);
  if ( SymbolicLinkHandle )
    NtClose(SymbolicLinkHandle);
  if ( v23 )
    NtClose(v23);
  if ( v24 )
    NtClose(v24);
  return (unsigned int)v14;
}
