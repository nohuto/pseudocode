/*
 * XREFs of ReadSettingsCache @ 0x180079C28
 * Callers:
 *     NlsUpdateCacheInfo @ 0x180011E68 (NlsUpdateCacheInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     CalendarIdFromString @ 0x1800F9ACC (CalendarIdFromString.c)
 *     QueryStringValue @ 0x1800F9B2C (QueryStringValue.c)
 */

int __fastcall ReadSettingsCache(wchar_t *a1, void *a2)
{
  __int64 v3; // rax
  wchar_t v4; // ax
  const WCHAR *v5; // rdx
  unsigned int MaxCount; // [rsp+30h] [rbp-D0h]
  wchar_t *Source; // [rsp+38h] [rbp-C8h]
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v13[192]; // [rsp+90h] [rbp-70h] BYREF

  ObjectAttributes.RootDirectory = a2;
  KeyHandle = 0LL;
  Handle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&ExplicitSettingsKey;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  LODWORD(v3) = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( (int)v3 >= 0 )
  {
    if ( (unsigned int)QueryStringValue(KeyHandle, &Currencies, v13)
      && MaxCount >= 3
      && !wcsncpy_s(a1 + 622, 4uLL, Source, 3uLL) )
    {
      a1[621] = 3;
    }
    if ( (unsigned int)QueryStringValue(KeyHandle, &Calendar, v13) )
    {
      if ( MaxCount >= 4 )
      {
        v4 = CalendarIdFromString(Source);
        if ( v4 )
          a1[620] = v4;
      }
    }
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&GregorianKey;
    ObjectAttributes.RootDirectory = KeyHandle;
    if ( NtOpenKey(&Handle, 1u, &ObjectAttributes) >= 0 )
    {
      if ( (unsigned int)QueryStringValue(Handle, &ShortDate, v13) && MaxCount - 2 <= 0x4D )
      {
        if ( !wcsncpy_s(a1 + 627, 0x50uLL, Source, MaxCount) )
          a1[626] = MaxCount;
        if ( a1[620] == 1 && !wcsncpy_s(a1 + 352, 0x50uLL, Source, MaxCount) )
          a1[351] = MaxCount;
      }
      if ( (unsigned int)QueryStringValue(Handle, &LongDate, v13) && MaxCount - 3 <= 0x4C )
      {
        if ( !wcsncpy_s(a1 + 708, 0x50uLL, Source, MaxCount) )
          a1[707] = MaxCount;
        if ( a1[620] == 1 && !wcsncpy_s(a1 + 514, 0x50uLL, Source, MaxCount) )
          a1[513] = MaxCount;
      }
      NtClose(Handle);
      Handle = 0LL;
    }
    v3 = a1[620];
    if ( (_WORD)v3 != 1 )
    {
      if ( (unsigned int)v3 >= 0x18 )
      {
        v5 = &word_1801E9634;
      }
      else
      {
        _mm_lfence();
        v5 = (const WCHAR *)*((_QWORD *)&CalendarNames + v3);
      }
      if ( *v5 )
      {
        RtlInitUnicodeString(&DestinationString, v5);
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = KeyHandle;
        LODWORD(v3) = NtOpenKey(&Handle, 1u, &ObjectAttributes);
        if ( (int)v3 >= 0 )
        {
          if ( (unsigned int)QueryStringValue(Handle, &ShortDate, v13)
            && MaxCount - 2 <= 0x4D
            && !wcsncpy_s(a1 + 352, 0x50uLL, Source, MaxCount) )
          {
            a1[351] = MaxCount;
          }
          if ( (unsigned int)QueryStringValue(Handle, &LongDate, v13)
            && MaxCount - 3 <= 0x4C
            && !wcsncpy_s(a1 + 514, 0x50uLL, Source, MaxCount) )
          {
            a1[513] = MaxCount;
          }
          LODWORD(v3) = NtClose(Handle);
          Handle = 0LL;
        }
      }
    }
    if ( KeyHandle )
      LODWORD(v3) = NtClose(KeyHandle);
    if ( Handle )
      LODWORD(v3) = NtClose(Handle);
  }
  return v3;
}
