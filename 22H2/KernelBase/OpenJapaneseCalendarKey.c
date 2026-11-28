/*
 * XREFs of OpenJapaneseCalendarKey @ 0x1800F70B0
 * Callers:
 *     BuildCalEraFromReg @ 0x1800F6628 (BuildCalEraFromReg.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall OpenJapaneseCalendarKey(PHANDLE KeyHandle)
{
  __int64 v2; // rax
  WCHAR *v3; // rcx
  __int64 v4; // rdx
  WCHAR *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // r8
  WCHAR v9; // dx
  WCHAR *v10; // rax
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR SourceString[512]; // [rsp+78h] [rbp-90h] BYREF

  if ( (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v2 = 512LL;
    v3 = SourceString;
    do
    {
      if ( !*v3 )
        break;
      ++v3;
      --v2;
    }
    while ( v2 );
    v4 = v2 ? 512 - v2 : 0LL;
    if ( v2 )
    {
      v5 = &SourceString[v4];
      v6 = 512 - v4;
      if ( 512 != v4 )
      {
        v7 = 2147483646LL;
        v8 = (char *)((char *)L"\\Nls\\Calendars\\Japanese" - (char *)v5);
        do
        {
          if ( !v7 )
            break;
          v9 = *(WCHAR *)((char *)v5 + (_QWORD)v8);
          if ( !v9 )
            break;
          *v5 = v9;
          --v7;
          ++v5;
          --v6;
        }
        while ( v6 );
      }
      v10 = v5 - 1;
      if ( v6 )
        v10 = v5;
      *v10 = 0;
      if ( v6 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenKey(KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
          return 0LL;
        *KeyHandle = 0LL;
      }
    }
  }
  return 6LL;
}
