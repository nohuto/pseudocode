/*
 * XREFs of BaseDllFormatMessage @ 0x180031254
 * Callers:
 *     FormatMessageW @ 0x180031210 (FormatMessageW.c)
 *     FormatMessageA @ 0x18007EDB0 (FormatMessageA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18002F900 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepMapModuleHandle @ 0x180031908 (BasepMapModuleHandle.c)
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 *     LocalAlloc @ 0x180031B60 (LocalAlloc.c)
 *     LocalReAlloc @ 0x1800687D0 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800917DC (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        __int64 a2,
        WCHAR *Text,
        ULONG a4,
        ULONG Language,
        HLOCAL *a6,
        ULONG a7,
        va_list *Arguments)
{
  ULONG v8; // r12d
  HLOCAL *v9; // r14
  ULONG v10; // r15d
  __int64 v12; // r9
  ULONG v13; // eax
  __int64 v14; // r8
  BOOLEAN v15; // bl
  unsigned __int64 v16; // r13
  void *v17; // rdi
  NTSTATUS Message; // eax
  int v19; // ebx
  __int64 v20; // rax
  int v21; // ecx
  ULONG Length; // edi
  HLOCAL Buffer; // rax
  va_list *v24; // r15
  NTSTATUS i; // eax
  unsigned int v26; // ecx
  HLOCAL *v28; // r8
  ULONG v29; // eax
  PVOID v30; // rax
  NTSTATUS inited; // eax
  USHORT v32; // dx
  NTSTATUS v33; // edi
  HLOCAL v34; // rax
  NTSTATUS v35; // ecx
  NTSTATUS v36; // eax
  int v37; // eax
  int v38; // edx
  unsigned __int64 v39; // rcx
  ULONG v40; // eax
  WCHAR *v41; // rax
  NTSTATUS v42; // eax
  USHORT v43; // dx
  NTSTATUS v44; // edi
  NTSTATUS v45; // ecx
  bool v46; // zf
  NTSTATUS v47; // ecx
  char IgnoreInserts; // [rsp+58h] [rbp-B0h]
  BOOLEAN IgnoreInserts_1; // [rsp+59h] [rbp-AFh]
  __int64 j; // [rsp+60h] [rbp-A8h]
  BOOLEAN v51; // [rsp+68h] [rbp-A0h]
  int v52; // [rsp+6Ch] [rbp-9Ch]
  ULONG ReturnLength[2]; // [rsp+70h] [rbp-98h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-90h]
  ULONG v55; // [rsp+80h] [rbp-88h]
  PWSTR Path; // [rsp+88h] [rbp-80h] BYREF
  PVOID v57; // [rsp+90h] [rbp-78h] BYREF
  PWSTR DllPath; // [rsp+98h] [rbp-70h] BYREF
  PVOID DllHandle; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v60; // [rsp+A8h] [rbp-60h]
  _UNICODE_STRING UnicodeString; // [rsp+B0h] [rbp-58h] BYREF
  _UNICODE_STRING Source; // [rsp+C0h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-38h] BYREF
  PWSTR v64; // [rsp+E0h] [rbp-28h] BYREF
  PWSTR SearchPaths; // [rsp+E8h] [rbp-20h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+F0h] [rbp-18h] BYREF
  _STRING SourceString; // [rsp+F8h] [rbp-10h] BYREF
  _STRING v68; // [rsp+108h] [rbp+0h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+118h] [rbp+10h] BYREF
  int v71; // [rsp+190h] [rbp+88h] BYREF
  ULONG v72; // [rsp+1A0h] [rbp+98h]

  v72 = a4;
  v71 = a2;
  v8 = a7;
  v9 = a6;
  v10 = a4;
  ReturnLength[0] = a7;
  v60 = 0LL;
  v12 = a7;
  if ( !a6 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  if ( (a2 & 0x100) != 0 )
    *a6 = 0LL;
  v13 = (unsigned __int8)a2;
  v14 = a2 & 0x200;
  ParseContext.fFlags = 0;
  v52 = a2 & 0x200;
  IgnoreInserts_1 = v52 != 0;
  IgnoreInserts = 0;
  v15 = (a2 & 0x2000) != 0;
  j = 0LL;
  v51 = v15;
  LODWORD(v16) = 0;
  hMem = 0LL;
  if ( (unsigned __int8)a2 == 255 )
    v13 = -1;
  UnicodeString.Buffer = 0LL;
  v55 = v13;
  v17 = 0LL;
  if ( (a2 & 0x400) != 0 )
  {
LABEL_14:
    if ( (a2 & 0x100) != 0 )
    {
      v20 = -1LL;
      do
        ++v20;
      while ( Text[v20] );
      v21 = 4 * v20;
      if ( (_DWORD)v14 )
        v21 = v20;
      if ( v21 + 1 <= ++v8 )
        v21 = v12;
      Length = 2 * v21 + 2;
      v60 = (2 * v21 + 131073) & 0xFFFE0000;
      Buffer = LocalAlloc(0, Length);
      hMem = Buffer;
      if ( !Buffer )
      {
        v19 = -1073741801;
        goto LABEL_30;
      }
    }
    else
    {
      Length = 2 * v8;
      Buffer = v9;
    }
    v24 = Arguments;
    for ( i = RtlFormatMessageEx(
                Text,
                v55,
                IgnoreInserts_1,
                a1,
                v15,
                Arguments,
                (PWSTR)Buffer,
                Length,
                &ReturnLength[1],
                &ParseContext);
          ;
          i = RtlFormatMessageEx(Text, v55, IgnoreInserts_1, a1, v51, v24, v41, Length, &ReturnLength[1], &ParseContext) )
    {
      v19 = i;
      if ( i >= 0 )
        break;
      if ( i != -2147483643 )
        goto LABEL_29;
      if ( (v71 & 0x100) == 0 )
      {
        if ( v8 )
          *((_WORD *)v9 + v8 - 1) = 0;
        v10 = v72;
        v19 = -1073741789;
        goto LABEL_30;
      }
      v37 = 2 * Length;
      if ( Length >= 2 * Length )
        goto LABEL_116;
      v38 = v37 - 2;
      v39 = (unsigned int)(v37 - 2);
      if ( v39 > v60 )
      {
        if ( IgnoreInserts )
          goto LABEL_29;
        IgnoreInserts = 1;
      }
      v40 = v60;
      if ( v39 <= v60 )
        v40 = v38;
      Length = v40;
      v41 = (WCHAR *)LocalReAlloc(hMem, v40, 2u);
      if ( !v41 )
      {
LABEL_116:
        v19 = -1073741801;
LABEL_29:
        v10 = v72;
        goto LABEL_30;
      }
      hMem = v41;
    }
    v26 = ReturnLength[1];
    v16 = ((unsigned __int64)ReturnLength[1] - 2) >> 1;
    if ( (v71 & 0x100) == 0 )
      goto LABEL_29;
    if ( ReturnLength[1] < 2 * (unsigned __int64)v8 )
    {
      v26 = 2 * v8;
      ReturnLength[1] = 2 * v8;
    }
    if ( Length - v26 < 0x400 && Length >> 1 <= v26 )
      goto LABEL_29;
    v34 = LocalReAlloc(hMem, v26, 2u);
    v17 = (void *)j;
    v10 = v72;
    if ( v34 )
      hMem = v34;
    goto LABEL_31;
  }
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) != 0 )
      goto LABEL_47;
    v19 = -1073741811;
    goto LABEL_31;
  }
  LOBYTE(a2) = 1;
  v17 = (void *)BasepMapModuleHandle(Text, a2, v14, v12);
  for ( j = (__int64)v17; ; j = (__int64)v30 )
  {
    while ( 1 )
    {
      Message = RtlFindMessage(v17, 0xBu, Language, v10, &MessageResourceEntry);
      v19 = Message;
      if ( Message >= 0 )
      {
        if ( (MessageResourceEntry->Flags & 2) != 0 )
        {
          RtlInitUTF8String(&SourceString, (PCSZ)MessageResourceEntry->Text);
          v36 = RtlUTF8StringToUnicodeString(&UnicodeString, &SourceString, 1u);
        }
        else
        {
          if ( (MessageResourceEntry->Flags & 1) != 0 )
          {
            Text = (WCHAR *)MessageResourceEntry->Text;
            goto LABEL_13;
          }
          RtlInitAnsiString(&v68, (PCSZ)MessageResourceEntry->Text);
          v36 = RtlAnsiStringToUnicodeString(&UnicodeString, &v68, 1u);
        }
        v19 = v36;
        if ( v36 < 0 )
          goto LABEL_31;
        Text = UnicodeString.Buffer;
LABEL_13:
        LOWORD(a2) = v71;
        v15 = v51;
        LODWORD(v14) = v52;
        LODWORD(v12) = ReturnLength[0];
        goto LABEL_14;
      }
      if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
        goto LABEL_31;
      if ( (v71 & 0x1800) != 0x1800 )
        break;
      v71 &= ~0x800u;
LABEL_47:
      v17 = (void *)BaseDllHandle;
      v29 = (unsigned __int16)v10;
      j = BaseDllHandle;
      if ( (v10 & 0xFFFF0000) != 0x80070000 )
        v29 = v10;
      v10 = v29;
      v72 = v29;
    }
    if ( (v71 & 0x1000) != 0 && v17 == (void *)BaseDllHandle )
      break;
    if ( (v71 & 0x1000) == 0 || !BasepNetMsg || (v10 & 0x1FFF0000) != 0xD0000 || v17 != (void *)BasepNetMsg )
      goto LABEL_31;
    v30 = (PVOID)BasepMfErrorMsg;
    if ( !BasepMfErrorMsg )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, L"mferror.dll");
      if ( inited < 0 )
        goto LABEL_96;
      v32 = DestinationString.Length;
      if ( !DestinationString.Length )
        goto LABEL_110;
      do
      {
        if ( DestinationString.Buffer[((unsigned __int64)v32 >> 1) - 1] != 32 )
          break;
        v46 = v32 == 2;
        v32 -= 2;
        DestinationString.Length = v32;
      }
      while ( !v46 );
      v9 = a6;
      if ( v32 )
      {
        DllHandle = 0LL;
        inited = LdrGetDllPath(DestinationString.Buffer, 0, &DllPath, &SearchPaths);
        if ( inited >= 0 )
        {
          v33 = BasepLoadLibraryAsDataFileInternal(
                  &DestinationString,
                  DllPath,
                  (LARGE_INTEGER *)SearchPaths,
                  2,
                  &DllHandle);
          RtlReleasePath(DllPath);
          if ( v33 >= 0 )
          {
            v30 = DllHandle;
            BasepMfErrorMsg = (__int64)DllHandle;
            goto LABEL_91;
          }
          BaseSetLastNTError(v33);
          BasepMfErrorMsg = 0LL;
LABEL_30:
          v17 = (void *)j;
          goto LABEL_31;
        }
LABEL_96:
        v45 = inited;
      }
      else
      {
LABEL_110:
        v45 = -1073741811;
      }
      BaseSetLastNTError(v45);
      BasepMfErrorMsg = 0LL;
      goto LABEL_31;
    }
LABEL_72:
    v17 = v30;
  }
  v30 = (PVOID)BasepNetMsg;
  if ( BasepNetMsg )
    goto LABEL_72;
  v42 = RtlInitUnicodeStringEx(&Source, L"netmsg.dll");
  if ( v42 < 0 )
    goto LABEL_107;
  v43 = Source.Length;
  if ( !Source.Length )
    goto LABEL_106;
  do
  {
    if ( Source.Buffer[((unsigned __int64)v43 >> 1) - 1] != 32 )
      break;
    v46 = v43 == 2;
    v43 -= 2;
    Source.Length = v43;
  }
  while ( !v46 );
  v8 = a7;
  if ( !v43 )
  {
LABEL_106:
    v47 = -1073741811;
    goto LABEL_108;
  }
  v57 = 0LL;
  v42 = LdrGetDllPath(Source.Buffer, 0, &Path, &v64);
  if ( v42 >= 0 )
  {
    v44 = BasepLoadLibraryAsDataFileInternal(&Source, Path, (LARGE_INTEGER *)v64, 2, &v57);
    RtlReleasePath(Path);
    if ( v44 >= 0 )
    {
      v30 = v57;
      BasepNetMsg = (__int64)v57;
LABEL_91:
      if ( !v30 )
        goto LABEL_30;
      goto LABEL_72;
    }
    BaseSetLastNTError(v44);
    BasepNetMsg = 0LL;
    goto LABEL_30;
  }
LABEL_107:
  v47 = v42;
LABEL_108:
  BaseSetLastNTError(v47);
  BasepNetMsg = 0LL;
LABEL_31:
  RtlFreeUnicodeString(&UnicodeString);
  if ( hMem )
  {
    if ( (_DWORD)v16 )
      *v9 = hMem;
    else
      LocalFree(hMem);
  }
  if ( (_DWORD)v16 && (v71 & 0x1800) != 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
  {
    if ( (v71 & 0x100) != 0 )
    {
      if ( *(_WORD *)v9 )
      {
        v28 = (HLOCAL *)*v9;
        goto LABEL_43;
      }
    }
    else
    {
      v28 = v9;
LABEL_43:
      BasepNotifyLoadStringResource(v17, v10, v28, &v71);
    }
  }
  if ( v19 < 0 )
  {
    v35 = v19;
  }
  else
  {
    if ( (_DWORD)v16 )
      return (unsigned int)v16;
    v35 = -2147483598;
  }
  BaseSetLastNTError(v35);
  return (unsigned int)v16;
}
