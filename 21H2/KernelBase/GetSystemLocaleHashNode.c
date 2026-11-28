/*
 * XREFs of GetSystemLocaleHashNode @ 0x18001C960
 * Callers:
 *     UpdateNlsInfoCache @ 0x180012228 (UpdateNlsInfoCache.c)
 *     ResolveLocaleName @ 0x180012F30 (ResolveLocaleName.c)
 *     FindNamedLocaleHashNode @ 0x180013D54 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetLocaleInfoW @ 0x180015F90 (GetLocaleInfoW.c)
 *     SetThreadLocale @ 0x180060AF0 (SetThreadLocale.c)
 *     GetSystemDefaultLocaleName @ 0x180080400 (GetSystemDefaultLocaleName.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 */

__int64 GetSystemLocaleHashNode()
{
  __int64 result; // rax

  result = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    return gpSysLocHashN;
  }
  return result;
}
