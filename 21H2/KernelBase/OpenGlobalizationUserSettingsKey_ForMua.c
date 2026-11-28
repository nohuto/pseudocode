/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForMua @ 0x1800F93D8
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x180026410 (OpenGlobalizationUserSettingsKey.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x1800F9A40 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800F9720 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForMua(
        ACCESS_MASK DesiredAccess,
        PSID Sid,
        PHANDLE KeyHandle,
        _DWORD *a4)
{
  NTSTATUS PersistedStateLocation; // ebx
  PSID *Heap; // rdi
  int v6; // r14d
  PSID v9; // rsi
  PUCHAR v11; // rax
  USHORT v12; // bx
  WCHAR *v13; // rax
  WCHAR *v14; // rsi
  ULONG BufferLengthOut; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandlea; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  WCHAR TargetPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  PersistedStateLocation = 0;
  Heap = 0LL;
  v6 = 0;
  v9 = Sid;
  if ( Sid )
    goto LABEL_7;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
  if ( Heap )
  {
    PersistedStateLocation = ZwQueryInformationToken(
                               (HANDLE)0xFFFFFFFFFFFFFFFALL,
                               TokenUser,
                               Heap,
                               0x54u,
                               &ResultLength);
    if ( PersistedStateLocation < 0 )
      goto LABEL_27;
    v9 = *Heap;
  }
  else
  {
    PersistedStateLocation = -1073741801;
  }
  if ( PersistedStateLocation >= 0 )
  {
LABEL_7:
    v11 = RtlSubAuthorityCountSid(v9);
    if ( *v11 < 2u || *v11 == 5 && *RtlSubAuthoritySid(v9, 0) == 21 && *RtlSubAuthoritySid(v9, 4u) == 503 )
    {
      *a4 = 0;
      PersistedStateLocation = -1073741514;
      v6 = 1;
    }
    if ( PersistedStateLocation >= 0 )
    {
      PersistedStateLocation = RtlConvertSidToUnicodeString(&UnicodeString, v9, 1u);
      if ( PersistedStateLocation >= 0 )
      {
        BufferLengthOut = 0;
        PersistedStateLocation = RtlGetPersistedStateLocation(
                                   L"GlobalizationUserSettings",
                                   L"TargetNtPath",
                                   L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\International",
                                   LocationTypeRegistry,
                                   TargetPath,
                                   0x208u,
                                   &BufferLengthOut);
        if ( PersistedStateLocation >= 0 )
        {
          v12 = BufferLengthOut + UnicodeString.Length + 4;
          v13 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v12);
          v14 = v13;
          if ( v13 )
          {
            *(_QWORD *)&Destination.Length = 0LL;
            Destination.MaximumLength = v12;
            Destination.Buffer = v13;
            PersistedStateLocation = RtlAppendUnicodeToString(&Destination, TargetPath);
            if ( PersistedStateLocation >= 0 )
            {
              PersistedStateLocation = RtlAppendUnicodeToString(&Destination, L"\\");
              if ( PersistedStateLocation >= 0 )
              {
                PersistedStateLocation = RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
                if ( PersistedStateLocation >= 0 )
                {
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.ObjectName = &Destination;
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.Attributes = 576;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  if ( ZwOpenKey(&KeyHandlea, 0x20019u, &ObjectAttributes) < 0 )
                  {
                    *a4 = 1;
                    v6 = 1;
                  }
                  else
                  {
                    ZwClose(KeyHandlea);
                    *a4 = 2;
                    PersistedStateLocation = ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
                  }
                }
              }
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
          }
          else
          {
            PersistedStateLocation = -1073741801;
          }
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    if ( v6 )
      PersistedStateLocation = OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess, KeyHandle);
  }
LABEL_27:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)PersistedStateLocation;
}
