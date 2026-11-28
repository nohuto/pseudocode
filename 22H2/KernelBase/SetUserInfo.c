/*
 * XREFs of SetUserInfo @ 0x1800EDB5C
 * Callers:
 *     SetLocaleInfoHelper @ 0x1800EC698 (SetLocaleInfoHelper.c)
 *     SetUserInfoWord @ 0x1800EDB98 (SetUserInfoWord.c)
 *     NlsSetUserLocale @ 0x1800F65A0 (NlsSetUserLocale.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     DeleteCurrentUserRegValue @ 0x1800EAC40 (DeleteCurrentUserRegValue.c)
 *     SetCurrentUserRegValue @ 0x1800EC610 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800F64CC (NlsClearAndSpinCache.c)
 */

__int64 __fastcall SetUserInfo(const WCHAR *a1, void *a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  HANDLE *CurrentNlsCache; // rax

  if ( a2 && a3 )
    v3 = SetCurrentUserRegValue(a1, a2, a3);
  else
    v3 = DeleteCurrentUserRegValue(a1);
  v4 = v3;
  CurrentNlsCache = GetCurrentNlsCache();
  NlsClearAndSpinCache(CurrentNlsCache);
  return v4;
}
