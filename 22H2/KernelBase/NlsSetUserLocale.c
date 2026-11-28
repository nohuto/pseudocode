/*
 * XREFs of NlsSetUserLocale @ 0x1800F65A0
 * Callers:
 *     NlsUpdateLocale @ 0x1800EBEF0 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     SetUserInfo @ 0x1800EDB5C (SetUserInfo.c)
 */

__int64 __fastcall NlsSetUserLocale(const wchar_t *a1, _QWORD *a2)
{
  __int64 NamedLocaleHashNode; // rax
  _QWORD *v4; // rbx
  HANDLE *CurrentNlsCache; // rax
  _WORD *v6; // rdx
  __int64 v7; // rax

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v4 = (_QWORD *)NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*(_BYTE *)(NamedLocaleHashNode + 68) & 0x10) != 0 )
    return 123LL;
  CurrentNlsCache = GetCurrentNlsCache();
  if ( !CurrentNlsCache[2] || CurrentNlsCache[2] != v4 )
  {
    v6 = (_WORD *)v4[3];
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    SetUserInfo(L"LocaleName", v6, v7 + 1);
  }
  *a2 = v4;
  return 0LL;
}
