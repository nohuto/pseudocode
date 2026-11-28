/*
 * XREFs of LocaleNameToLCID @ 0x18006BC50
 * Callers:
 *     <none>
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x1800113B0 (NlsIsUserDefaultLocale.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 */

LCID __stdcall LocaleNameToLCID(LPCWSTR lpName, DWORD dwFlags)
{
  __int64 NamedLocaleHashNode; // rax

  if ( (dwFlags & 0xF7FFFFFF) != 0 || (NamedLocaleHashNode = GetNamedLocaleHashNode(lpName, 0)) == 0 )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  else
  {
    if ( (dwFlags & 0x8000000) == 0 )
      NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 96);
    if ( ((*(_DWORD *)NamedLocaleHashNode - 3072) & 0xFFFFFBFF) != 0 )
      return *(_DWORD *)NamedLocaleHashNode;
    else
      return NlsIsUserDefaultLocale(NamedLocaleHashNode) ? 3072 : 4096;
  }
}
