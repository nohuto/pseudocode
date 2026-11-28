/*
 * XREFs of GetLocaleInfoEx @ 0x1800178A0
 * Callers:
 *     NlsUpdateSystemLocale @ 0x1800EC590 (NlsUpdateSystemLocale.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     FindNamedLocaleHashNode @ 0x180013D54 (FindNamedLocaleHashNode.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 */

int __stdcall GetLocaleInfoEx(LPCWSTR lpLocaleName, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  const wchar_t *v4; // rdi
  int v8; // edx
  int v9; // r8d
  WCHAR v10; // ax
  int v11; // edx
  int v12; // eax
  int v13; // esi
  __int64 NamedLocaleHashNode; // rbx
  __int16 *v15; // r9
  int v16; // r8d
  __int16 *v17; // rdx
  __int16 v18; // r10
  __int16 v19; // r11
  __int16 v20; // r10
  __int16 v21; // cx
  const wchar_t *v23; // r10
  __int16 *v24; // r9
  __int16 v25; // cx
  __int16 v26; // ax
  __int16 v27; // r8
  __int16 v28; // dx

  v4 = lpLocaleName;
  if ( lpLocaleName )
  {
    if ( !*lpLocaleName )
    {
      NamedLocaleHashNode = gpInvLocHashN;
      goto LABEL_28;
    }
    v8 = 12;
    v9 = 10;
    do
    {
      if ( !v9 )
        break;
      v10 = *lpLocaleName;
      v11 = 2 * v8;
      if ( *lpLocaleName == 45 || v10 == 95 )
        v12 = v9;
      else
        v12 = v10 & 0xDF;
      ++lpLocaleName;
      --v9;
      v8 = v12 ^ v11;
    }
    while ( *lpLocaleName );
    v13 = 85;
    NamedLocaleHashNode = *((_QWORD *)qword_1802B9250 + ((v8 + (v8 >> 8)) & 0x7F));
    if ( NamedLocaleHashNode )
    {
      while ( 2 )
      {
        v15 = *(__int16 **)(NamedLocaleHashNode + 24);
        v16 = 85;
        v17 = (__int16 *)v4;
        while ( 1 )
        {
          v18 = *v17;
          if ( !*v17 )
            break;
          v19 = *v15;
          if ( !*v15 )
            break;
          v20 = v18 | 0x20;
          if ( (unsigned __int16)(*v17 - 65) > 0x19u )
            v20 = *v17;
          v21 = v19 | 0x20;
          if ( (unsigned __int16)(v19 - 65) > 0x19u )
            v21 = *v15;
          if ( v20 == 95 )
            v20 = 45;
          if ( v21 == 95 )
            v21 = 45;
          if ( v20 != v21 )
            goto LABEL_33;
          --v16;
          ++v17;
          ++v15;
          if ( v16 <= 0 )
          {
            v18 = *v17;
            break;
          }
        }
        if ( !v18 && !*v15 )
          goto LABEL_27;
LABEL_33:
        NamedLocaleHashNode = *(_QWORD *)(NamedLocaleHashNode + 88);
        if ( NamedLocaleHashNode )
          continue;
        break;
      }
    }
    v23 = L"!x-sys-default-locale";
    v24 = (__int16 *)v4;
    while ( 1 )
    {
      v25 = *v24;
      v26 = *v24;
      if ( !*v24 )
        break;
      v27 = *v23;
      if ( !*v23 )
        break;
      v28 = v25 | 0x20;
      if ( (unsigned __int16)(v25 - 65) > 0x19u )
        v28 = *v24;
      if ( (unsigned __int16)(v27 - 65) <= 0x19u )
        v27 |= 0x20u;
      if ( v28 == 95 )
        v28 = 45;
      if ( v27 == 95 )
        v27 = 45;
      if ( v28 != v27 )
        goto LABEL_27;
      --v13;
      ++v24;
      ++v23;
      if ( v13 <= 0 )
      {
        v26 = *v24;
        break;
      }
    }
    if ( !v26 && !*v23 )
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
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(0LL) + 16);
  }
LABEL_27:
  if ( !NamedLocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = FindNamedLocaleHashNode((__int64)v4);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(v4);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
LABEL_28:
  if ( NamedLocaleHashNode && cchData >= 0 && (lpLCData || !cchData) )
    return GetLocaleInfoHelper(NamedLocaleHashNode, LCType, lpLCData, (unsigned int)cchData);
  SetLastError_0(0x57u);
  return 0;
}
