/*
 * XREFs of GetUserDefaultCalendarId @ 0x1800EB970
 * Callers:
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 */

__int64 __fastcall GetUserDefaultCalendarId(_QWORD *a1)
{
  HANDLE *CurrentNlsCache; // rax
  unsigned int v3; // r9d
  int v4; // r8d
  __int16 v5; // cx
  __int64 v7; // rax
  __int64 v8; // rcx

  CurrentNlsCache = GetCurrentNlsCache();
  v3 = 1;
  v4 = *((unsigned __int16 *)CurrentNlsCache + 632);
  if ( (unsigned __int16)(v4 - 1) > 0x17u )
    v5 = -1;
  else
    v5 = *((_WORD *)CurrentNlsCache + 632);
  if ( v5 != -1 && (unsigned __int16)(v4 - 13) > 8u && v4 != 24 )
    return *((unsigned __int16 *)CurrentNlsCache + 632);
  if ( !a1 )
    a1 = CurrentNlsCache[2];
  v7 = a1[5];
  v8 = (unsigned int)(*(_DWORD *)(a1[4] + 124LL) + 1);
  if ( *(_WORD *)(v7 + 2 * v8) )
    return *(unsigned __int16 *)(v7 + 2 * v8);
  return v3;
}
