/*
 * XREFs of SetTwoDigitYearInfo @ 0x1800ED9D8
 * Callers:
 *     SetCalendarInfoW @ 0x1800EC970 (SetCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180026410 (OpenGlobalizationUserSettingsKey.c)
 *     NlsConvertIntegerToString @ 0x180037AD4 (NlsConvertIntegerToString.c)
 *     SetRegValue @ 0x180081E2C (SetRegValue.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

__int64 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  unsigned int v6; // ebx
  WCHAR *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  WCHAR *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // r9
  WCHAR v14; // ax
  WCHAR *v15; // rax
  NTSTATUS v16; // esi
  WCHAR *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  WCHAR *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char *v23; // r9
  WCHAR v24; // ax
  WCHAR *v25; // rax
  NTSTATUS v26; // esi
  WCHAR *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  WCHAR *v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rdx
  char *v33; // r12
  WCHAR v34; // ax
  WCHAR *v35; // rax
  NTSTATUS v36; // edi
  ULONG v37; // esi
  NTSTATUS v38; // edi
  ULONG v39; // r9d
  const WCHAR *v40; // rdx
  DWORD v41; // ecx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SourceString[32]; // [rsp+A0h] [rbp-60h] BYREF
  int v49; // [rsp+E0h] [rbp-20h]
  char v50[528]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v6 = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) >= 0 )
  {
    SourceString[0] = 0;
    v7 = SourceString;
    v8 = 512LL;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v8;
    }
    while ( v8 );
    if ( v8 )
      v9 = 512 - v8;
    else
      v9 = 0LL;
    if ( !v8 )
      goto LABEL_23;
    v10 = &SourceString[v9];
    v11 = 512 - v9;
    if ( v9 != 512 )
    {
      v12 = 2147483646LL;
      v13 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v10);
      do
      {
        if ( !v12 )
          break;
        v14 = *(_WORD *)&v13[(_QWORD)v10];
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        --v11;
      }
      while ( v11 );
    }
    v15 = v10 - 1;
    if ( v11 )
      v15 = v10;
    *v15 = 0;
    if ( v11 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition = 0;
      v16 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
      if ( v16 < 0 )
        v16 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      if ( Handle )
        NtClose(Handle);
      if ( v16 >= 0 )
        goto LABEL_68;
      KeyHandle = 0LL;
    }
    else
    {
LABEL_23:
      if ( Handle )
        NtClose(Handle);
    }
  }
  Handle = 0LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) < 0 )
  {
LABEL_86:
    v41 = 1359;
    goto LABEL_87;
  }
  SourceString[0] = 0;
  v17 = SourceString;
  v18 = 512LL;
  do
  {
    if ( !*v17 )
      break;
    ++v17;
    --v18;
  }
  while ( v18 );
  if ( v18 )
    v19 = 512 - v18;
  else
    v19 = 0LL;
  if ( !v18 )
    goto LABEL_84;
  v20 = &SourceString[v19];
  v21 = 512 - v19;
  if ( v19 != 512 )
  {
    v22 = 2147483646LL;
    v23 = (char *)((char *)L"Control Panel\\International\\Calendars" - (char *)v20);
    do
    {
      if ( !v22 )
        break;
      v24 = *(_WORD *)&v23[(_QWORD)v20];
      if ( !v24 )
        break;
      *v20 = v24;
      --v22;
      ++v20;
      --v21;
    }
    while ( v21 );
  }
  v25 = v20 - 1;
  if ( v21 )
    v25 = v20;
  *v25 = 0;
  if ( !v21 )
    goto LABEL_84;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v26 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v26 < 0 )
    v26 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( Handle )
    NtClose(Handle);
  if ( v26 < 0 )
    goto LABEL_46;
  NtClose(KeyHandle);
  Handle = 0LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) < 0 )
    goto LABEL_86;
  SourceString[0] = 0;
  v27 = SourceString;
  v28 = 512LL;
  do
  {
    if ( !*v27 )
      break;
    ++v27;
    --v28;
  }
  while ( v28 );
  v29 = v28 ? 512 - v28 : 0LL;
  if ( !v28 )
    goto LABEL_84;
  v30 = &SourceString[v29];
  v31 = 512 - v29;
  if ( 512 != v29 )
  {
    v32 = 2147483646LL;
    v33 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v30);
    do
    {
      if ( !v32 )
        break;
      v34 = *(_WORD *)&v33[(_QWORD)v30];
      if ( !v34 )
        break;
      *v30 = v34;
      --v32;
      ++v30;
      --v31;
    }
    while ( v31 );
  }
  v35 = v30 - 1;
  if ( v31 )
    v35 = v30;
  *v35 = 0;
  if ( !v31 )
  {
LABEL_84:
    if ( Handle )
      NtClose(Handle);
    goto LABEL_86;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = Handle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  Disposition = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v36 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v36 < 0 )
    v36 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( Handle )
    NtClose(Handle);
  if ( v36 < 0 )
  {
LABEL_46:
    KeyHandle = 0LL;
    goto LABEL_86;
  }
LABEL_68:
  if ( !a1 || a1 > 2 && a1 - 9 > 3 )
  {
    if ( NlsConvertIntegerToString(a1, 0xAu, 0, v50, 0x104u) )
    {
      NtClose(KeyHandle);
      v41 = 87;
LABEL_87:
      SetLastError_0(v41);
      return 0LL;
    }
    v39 = 2 * a3;
    v40 = (const WCHAR *)v50;
    goto LABEL_80;
  }
  v37 = 2 * a3;
  v38 = SetRegValue(KeyHandle, L"1", a2, 2 * a3);
  if ( v38 >= 0 )
  {
    v38 = SetRegValue(KeyHandle, L"2", a2, v37);
    if ( v38 >= 0 )
    {
      v38 = SetRegValue(KeyHandle, L"9", a2, v37);
      if ( v38 >= 0 )
      {
        v38 = SetRegValue(KeyHandle, L"10", a2, v37);
        if ( v38 >= 0 )
        {
          v38 = SetRegValue(KeyHandle, L"11", a2, v37);
          if ( v38 >= 0 )
          {
            v39 = 2 * a3;
            v40 = L"12";
LABEL_80:
            v38 = SetRegValue(KeyHandle, v40, a2, v39);
          }
        }
      }
    }
  }
  if ( !v38 )
  {
    v49 = 0;
    CsrClientCallServer(SourceString, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  NtClose(KeyHandle);
  LOBYTE(v6) = v38 == 0;
  return v6;
}
