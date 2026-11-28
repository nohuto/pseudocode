/*
 * XREFs of SetThreadLocale @ 0x180060AF0
 * Callers:
 *     SetTEBLangID @ 0x18004A09C (SetTEBLangID.c)
 * Callees:
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x18001C960 (GetSystemLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007BD10 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadLocale(LCID Locale)
{
  LCID v1; // ebx
  LCID *SystemLocaleHashNode; // rax
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-D8h] BYREF
  char v5; // [rsp+30h] [rbp-C8h] BYREF

  v1 = Locale;
  if ( Locale )
  {
    if ( Locale == 2048 )
    {
      SystemLocaleHashNode = (LCID *)GetSystemLocaleHashNode();
      goto LABEL_11;
    }
    if ( Locale == 127 )
    {
      SystemLocaleHashNode = (LCID *)gpInvLocHashN;
      goto LABEL_11;
    }
    if ( Locale != 1024 && Locale != 3072 )
    {
      if ( Locale == 4096 )
      {
        SystemLocaleHashNode = (LCID *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_12;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_8;
      }
      LocaleName.Buffer = (PWCH)&v5;
      LocaleName.MaximumLength = 170;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        SystemLocaleHashNode = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( SystemLocaleHashNode )
          goto LABEL_12;
      }
LABEL_8:
      SystemLocaleHashNode = (LCID *)gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0);
        SystemLocaleHashNode = (LCID *)gpSysLocHashN;
      }
      if ( v1 != *SystemLocaleHashNode )
        goto LABEL_21;
      goto LABEL_11;
    }
  }
  SystemLocaleHashNode = (LCID *)GetCurrentNlsCache()[2];
LABEL_11:
  if ( SystemLocaleHashNode )
  {
LABEL_12:
    v1 = *SystemLocaleHashNode;
LABEL_13:
    NtCurrentTeb()->CurrentLocale = v1;
    return 1;
  }
LABEL_21:
  if ( GetLocHashNode(v1, 0) )
    goto LABEL_13;
  if ( (unsigned int)IsTransientLcid(v1) )
  {
    SystemLocaleHashNode = (LCID *)GetCurrentNlsCache()[2];
    goto LABEL_12;
  }
  SetLastError_0(0x57u);
  return 0;
}
