/*
 * XREFs of GetCalendarInfoEx @ 0x180014500
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x180013D54 (FindNamedLocaleHashNode.c)
 *     GetNameHashValue @ 0x1800158C0 (GetNameHashValue.c)
 *     GetCalendarInfoWorker @ 0x1800159C0 (GetCalendarInfoWorker.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 */

int __stdcall GetCalendarInfoEx(
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPWSTR lpCalData,
        int cchData,
        LPDWORD lpValue)
{
  int v9; // r14d
  int v11; // esi
  __int64 NamedLocaleHashNode; // rbx
  __int16 *v13; // r9
  int v14; // r8d
  LPCWSTR v15; // rdx
  WCHAR v16; // r10
  __int16 v17; // r11
  __int16 v18; // r10
  __int16 v19; // cx
  const wchar_t *v21; // r8
  LPCWSTR v22; // rdx
  WCHAR v23; // cx
  WCHAR v24; // ax
  wchar_t v25; // r10
  __int16 v26; // r9
  __int16 v27; // cx

  v9 = (int)lpReserved;
  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      NamedLocaleHashNode = gpInvLocHashN;
      goto LABEL_21;
    }
    v11 = 85;
    NamedLocaleHashNode = *((_QWORD *)qword_1802B9250 + (int)GetNameHashValue(lpLocaleName));
    if ( NamedLocaleHashNode )
    {
      while ( 2 )
      {
        v13 = *(__int16 **)(NamedLocaleHashNode + 24);
        v14 = 85;
        v15 = lpLocaleName;
        while ( 1 )
        {
          v16 = *v15;
          if ( !*v15 )
            break;
          v17 = *v13;
          if ( !*v13 )
            break;
          v18 = v16 | 0x20;
          if ( (unsigned __int16)(*v15 - 65) > 0x19u )
            v18 = *v15;
          v19 = v17 | 0x20;
          if ( (unsigned __int16)(v17 - 65) > 0x19u )
            v19 = *v13;
          if ( v18 == 95 )
            v18 = 45;
          if ( v19 == 95 )
            v19 = 45;
          if ( v18 != v19 )
            goto LABEL_29;
          --v14;
          ++v15;
          ++v13;
          if ( v14 <= 0 )
          {
            v16 = *v15;
            break;
          }
        }
        if ( !v16 && !*v13 )
          goto LABEL_20;
LABEL_29:
        NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 88);
        if ( NamedLocaleHashNode )
          continue;
        break;
      }
    }
    v21 = L"!x-sys-default-locale";
    v22 = lpLocaleName;
    while ( 1 )
    {
      v23 = *v22;
      v24 = *v22;
      if ( !*v22 )
        break;
      v25 = *v21;
      if ( !*v21 )
        break;
      v26 = v23 | 0x20;
      if ( (unsigned __int16)(v23 - 65) > 0x19u )
        v26 = *v22;
      v27 = v25 | 0x20;
      if ( (unsigned __int16)(v25 - 65) > 0x19u )
        v27 = *v21;
      if ( v26 == 95 )
        v26 = 45;
      if ( v27 == 95 )
        v27 = 45;
      if ( v26 != v27 )
        goto LABEL_20;
      --v11;
      ++v22;
      ++v21;
      if ( v11 <= 0 )
      {
        v24 = *v22;
        break;
      }
    }
    if ( !v24 && !*v21 )
    {
      NamedLocaleHashNode = gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0LL);
        NamedLocaleHashNode = gpSysLocHashN;
      }
    }
  }
  else
  {
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
LABEL_20:
  if ( !NamedLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = FindNamedLocaleHashNode((__int64)lpLocaleName);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(lpLocaleName);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
LABEL_21:
  if ( NamedLocaleHashNode && cchData >= 0 && (lpCalData || !cchData) )
    return GetCalendarInfoWorker(
             NamedLocaleHashNode,
             Calendar,
             v9,
             CalType,
             (__int64)lpCalData,
             cchData,
             (__int64)lpValue);
  SetLastError_0(0x57u);
  return 0;
}
