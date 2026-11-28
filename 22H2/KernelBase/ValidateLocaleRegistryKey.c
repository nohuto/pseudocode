/*
 * XREFs of ValidateLocaleRegistryKey @ 0x1800267EC
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     QueryRegValue @ 0x180026644 (QueryRegValue.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall ValidateLocaleRegistryKey(const WCHAR *a1, __int64 a2, void *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdi
  WCHAR v13; // ax
  WCHAR *v14; // rax
  int v15; // eax
  HANDLE v16; // rcx
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+40h] [rbp-C0h]
  void *v20; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[512]; // [rsp+A0h] [rbp-60h] BYREF

  v20 = a3;
  KeyHandle = 0LL;
  v5 = 0;
  if ( (int)StringCchCopyW(SourceString, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    if ( !a2 )
      goto LABEL_17;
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
    v8 = v6 ? 512 - v6 : 0LL;
    if ( !v6 )
      goto LABEL_23;
    v9 = &SourceString[v8];
    v10 = 512 - v8;
    if ( 512 != v8 )
    {
      v11 = 2147483646LL;
      v12 = a2 - (_QWORD)v9;
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v9 + v12);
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
LABEL_17:
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v19 = 0;
      if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
        return v5;
      v15 = QueryRegValue(KeyHandle, a1, &v20, 0x214u, 1, 0LL);
      v16 = KeyHandle;
      LOBYTE(v5) = v15 >= 0;
    }
    else
    {
LABEL_23:
      v16 = 0LL;
    }
    if ( v16 )
      NtClose(v16);
  }
  return v5;
}
