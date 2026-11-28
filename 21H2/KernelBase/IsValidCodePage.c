/*
 * XREFs of IsValidCodePage @ 0x18004CE50
 * Callers:
 *     NlsGetCodePageFromLocale @ 0x180012DE8 (NlsGetCodePageFromLocale.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetFileAttributesW @ 0x180028BC0 (GetFileAttributesW.c)
 *     IsCPHashNodeLoaded @ 0x18004CFCC (IsCPHashNodeLoaded.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D670 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetCPFileNameFromRegistry @ 0x18004DDA0 (GetCPFileNameFromRegistry.c)
 *     GetSystemDirectoryW @ 0x18004E050 (GetSystemDirectoryW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

BOOL __stdcall IsValidCodePage(UINT CodePage)
{
  __int64 v3; // rax
  WCHAR *v4; // rcx
  __int64 v5; // rdx
  WCHAR *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // r9
  WCHAR v10; // dx
  WCHAR *v11; // rax
  unsigned __int16 v12[64]; // [rsp+20h] [rbp-498h] BYREF
  WCHAR Buffer[512]; // [rsp+A0h] [rbp-418h] BYREF

  if ( CodePage <= 3 || CodePage == 42 )
    return 0;
  if ( CodePage == gAnsiCodePage
    || CodePage == gOemCodePage
    || CodePage - 65000 <= 1
    || (unsigned int)IsCPHashNodeLoaded(CodePage) == 1 )
  {
    return 1;
  }
  if ( !(unsigned int)GetCPFileNameFromRegistry(CodePage, v12, 64LL) || !GetSystemDirectoryW(Buffer, 0x200u) )
    return 0;
  v3 = 512LL;
  v4 = Buffer;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v5 = v3 ? 512 - v3 : 0LL;
  if ( !v3 )
    return 0;
  v6 = &Buffer[v5];
  v7 = 512 - v5;
  if ( v5 != 512 )
  {
    v8 = 2147483646LL;
    v9 = (char *)((char *)L"\\" - (char *)v6);
    do
    {
      if ( !v8 )
        break;
      v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
      if ( !v10 )
        break;
      *v6 = v10;
      --v8;
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  v11 = v6 - 1;
  if ( v7 )
    v11 = v6;
  *v11 = 0;
  return v7 && (int)StringCchCatW(Buffer, 0x200uLL, v12) >= 0 && GetFileAttributesW(Buffer) != -1;
}
