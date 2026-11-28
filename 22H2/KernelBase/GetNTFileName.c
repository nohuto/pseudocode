/*
 * XREFs of GetNTFileName @ 0x1800F611C
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D660 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetSystemWindowsDirectoryW @ 0x180063970 (GetSystemWindowsDirectoryW.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

__int64 __fastcall GetNTFileName(char *a1, PUNICODE_STRING NtPathName)
{
  __int64 v4; // rax
  WCHAR *v5; // rcx
  __int64 v6; // rdx
  WCHAR *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  char *v10; // r9
  WCHAR v11; // dx
  WCHAR *v12; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-428h] BYREF
  WCHAR Buffer[512]; // [rsp+30h] [rbp-418h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  if ( GetSystemWindowsDirectoryW(Buffer, 0x200u) - 1 > 0x1FE )
    return 122LL;
  v4 = 512LL;
  v5 = Buffer;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = v4 ? 512 - v4 : 0LL;
  if ( !v4 )
    return 122LL;
  v7 = &Buffer[v6];
  v8 = 512 - v6;
  if ( v6 != 512 )
  {
    v9 = 2147483646LL;
    v10 = (char *)((char *)L"\\Globalization\\" - (char *)v7);
    do
    {
      if ( !v9 )
        break;
      v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
      if ( !v11 )
        break;
      *v7 = v11;
      --v9;
      ++v7;
      --v8;
    }
    while ( v8 );
  }
  v12 = v7 - 1;
  if ( v8 )
    v12 = v7;
  *v12 = 0;
  if ( !v8 || (int)StringCchCatW(Buffer, 512LL, a1) < 0 )
    return 122LL;
  RtlInitUnicodeString(&DestinationString, Buffer);
  return RtlDosPathNameToNtPathName_U(DestinationString.Buffer, NtPathName, 0LL, 0LL) == 0 ? 2 : 0;
}
