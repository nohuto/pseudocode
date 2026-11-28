/*
 * XREFs of GetTransientLCID @ 0x18007B4C4
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x180011B74 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18007AE8C (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x180012E74 (NlsCompareLocaleNames.c)
 */

__int64 __fastcall GetTransientLCID(unsigned __int16 *a1)
{
  unsigned int v2; // ecx

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareLocaleNames(a1, (unsigned __int16 *)g_pszTransientRoot, 85, 1) )
    return (unsigned int)g_lcidTransientRoot;
  v2 = dword_1802B62E0;
  if ( (unsigned int)dword_1802B62E0 > 0x4C00 )
    return 3072;
  else
    dword_1802B62E0 += 1024;
  return v2;
}
