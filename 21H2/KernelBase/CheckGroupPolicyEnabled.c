/*
 * XREFs of CheckGroupPolicyEnabled @ 0x180004D80
 * Callers:
 *     NlsCheckPolicy @ 0x180004D40 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x1800ED900 (SetLocaleInfoW.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F8268 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     OpenGlobalizationUserSettingsKey @ 0x180026410 (OpenGlobalizationUserSettingsKey.c)
 *     QueryRegValue @ 0x180026644 (QueryRegValue.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

__int64 __fastcall CheckGroupPolicyEnabled(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // r15d
  unsigned int v5; // r14d
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // r9
  WCHAR v13; // ax
  WCHAR *v14; // rax
  NTSTATUS v15; // esi
  __int64 v16; // rax
  WCHAR *v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rdx
  char *v20; // r12
  WCHAR v21; // ax
  WCHAR *v22; // rax
  NTSTATUS v23; // edi
  bool v24; // zf
  WCHAR *v25; // rax
  __int64 v26; // rcx
  int RegValue; // eax
  HANDLE v29; // rcx
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  char *v32; // [rsp+48h] [rbp-C0h]
  __int64 v33; // [rsp+50h] [rbp-B8h]
  __int64 v34; // [rsp+58h] [rbp-B0h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  WCHAR SourceString[512]; // [rsp+A8h] [rbp-60h] BYREF
  char v38; // [rsp+4A8h] [rbp+3A0h] BYREF

  v2 = 0;
  v34 = a1;
  KeyHandle = 0LL;
  Handle = 0LL;
  v32 = &v38;
  v4 = 0;
  v5 = 0;
  if ( (int)StringCchCopyW(SourceString, 0x200uLL, L"\\Registry\\Machine\\") >= 0 )
  {
    v6 = 512LL;
    v7 = SourceString;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    if ( v6 )
      v8 = 512 - v6;
    else
      v8 = 0LL;
    if ( !v6 )
      goto LABEL_47;
    v9 = &SourceString[v8];
    v10 = 512 - v8;
    if ( v8 != 512 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
      v14 = v9;
    *v14 = 0;
    if ( v10 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      LODWORD(v33) = 0;
      v15 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( Handle )
        NtClose(Handle);
      if ( v15 >= 0 )
      {
        RegValue = QueryRegValue(KeyHandle, 4, 0LL);
        if ( RegValue >= 0 )
        {
          v4 = 1;
          v5 = *(_DWORD *)&v32[*((unsigned int *)v32 + 2)];
        }
        NtClose(KeyHandle);
      }
      KeyHandle = 0LL;
    }
    else
    {
LABEL_47:
      if ( Handle )
        NtClose(Handle);
    }
  }
  if ( !a2 )
    goto LABEL_34;
  if ( !v4 || (v24 = v5 == 1, v5 > 1) )
  {
    Handle = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) >= 0 )
    {
      SourceString[0] = 0;
      v25 = SourceString;
      v26 = 512LL;
      do
      {
        if ( !*v25 )
          break;
        ++v25;
        --v26;
      }
      while ( v26 );
      if ( v26 )
        v16 = 512 - v26;
      else
        v16 = 0LL;
      if ( v26 )
      {
        v17 = &SourceString[v16];
        v18 = 512 - v16;
        if ( 512 != v16 )
        {
          v19 = 2147483646LL;
          v20 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v17);
          do
          {
            if ( !v19 )
              break;
            v21 = *(WCHAR *)((char *)v17 + (_QWORD)v20);
            if ( !v21 )
              break;
            *v17 = v21;
            --v19;
            ++v17;
            --v18;
          }
          while ( v18 );
        }
        v22 = v17 - 1;
        if ( v18 )
          v22 = v17;
        *v22 = 0;
        if ( v18 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          LODWORD(v33) = 0;
          v23 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
          if ( Handle )
            NtClose(Handle);
          if ( v23 < 0 )
            goto LABEL_34;
          if ( (int)QueryRegValue(KeyHandle, 4, 0LL) >= 0 )
            v5 = *(_DWORD *)&v32[*((unsigned int *)v32 + 2)];
          v29 = KeyHandle;
          goto LABEL_56;
        }
      }
      v29 = Handle;
      if ( Handle )
LABEL_56:
        NtClose(v29);
    }
LABEL_34:
    v24 = v5 == 1;
  }
  LOBYTE(v2) = v24;
  return v2;
}
