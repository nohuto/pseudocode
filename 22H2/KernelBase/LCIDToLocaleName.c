/*
 * XREFs of LCIDToLocaleName @ 0x1800124F0
 * Callers:
 *     <none>
 * Callees:
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     StringCchCopyNW @ 0x1800127CC (StringCchCopyNW.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180048AC8 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007BD00 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  size_t v4; // rbx
  __int64 NamedLocaleHashNode; // rax
  const wchar_t *v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // rcx
  int v12; // edi
  DWORD v14; // ecx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v16; // [rsp+30h] [rbp-E8h] BYREF

  v4 = cchName;
  if ( (dwFlags & 0xF7FFFFFF) != 0 || cchName < 0 || !lpName && cchName )
    goto LABEL_52;
  if ( Locale < 0x401 || Locale >= 0x800 )
  {
    if ( Locale == 127 )
    {
      NamedLocaleHashNode = gpInvLocHashN;
      goto LABEL_10;
    }
    if ( Locale > 0xC00 )
    {
      if ( Locale == 4096 )
      {
        NamedLocaleHashNode = gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_11;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_7;
      }
      LocaleName.Buffer = (PWCH)&v16;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = GetNamedLocaleHashNode(LocaleName.Buffer);
        if ( NamedLocaleHashNode )
          goto LABEL_11;
      }
    }
    else
    {
      if ( Locale == 3072 || !Locale || Locale == 1024 )
      {
        NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
        goto LABEL_10;
      }
      if ( Locale == 2048 )
      {
        NamedLocaleHashNode = gpSysLocHashN;
        if ( gpSysLocHashN )
          goto LABEL_11;
        SetupSystemLocaleHashNode(0LL);
        NamedLocaleHashNode = gpSysLocHashN;
        goto LABEL_10;
      }
    }
  }
LABEL_7:
  NamedLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
  {
LABEL_10:
    if ( NamedLocaleHashNode )
      goto LABEL_11;
  }
  NamedLocaleHashNode = GetLocHashNode(Locale, dwFlags & 0x8000000);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_52;
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
    if ( !NamedLocaleHashNode )
      goto LABEL_52;
  }
LABEL_11:
  v9 = *(const wchar_t **)(NamedLocaleHashNode + 24);
  if ( !v9 )
  {
LABEL_52:
    v14 = 87;
    goto LABEL_53;
  }
  v10 = *(_WORD **)(NamedLocaleHashNode + 24);
  if ( *v9 )
  {
    do
    {
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      if ( !*++v10 )
        break;
      ++v10;
    }
    while ( *v10 );
  }
  v11 = v10 - v9;
  v12 = v11 + 1;
  if ( !(_DWORD)v4 || StringCchCopyNW(lpName, v4, v9, (int)v11) >= 0 )
    return v12;
  v14 = 122;
LABEL_53:
  SetLastError_0(v14);
  return 0;
}
