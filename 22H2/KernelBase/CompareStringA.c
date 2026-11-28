/*
 * XREFs of CompareStringA @ 0x1800160C0
 * Callers:
 *     lstrcmpA @ 0x180003B10 (lstrcmpA.c)
 *     lstrcmpiA @ 0x180014100 (lstrcmpiA.c)
 *     StrCmpNIA @ 0x18004E6A0 (StrCmpNIA.c)
 *     VerpQueryValue16 @ 0x1800DE4BC (VerpQueryValue16.c)
 *     StrIsIntlEqualA @ 0x1800E5940 (StrIsIntlEqualA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800FB1BC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x180012228 (UpdateNlsInfoCache.c)
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetNlsTebCache @ 0x180013F00 (GetNlsTebCache.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     MultiByteToWideChar @ 0x180016D90 (MultiByteToWideChar.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18001FD04 (GetInvariantSort.c)
 *     QueryRegSortVersionDll @ 0x1800379E0 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x180037B9C (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x180037EE8 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180038038 (IsMinwinVersion.c)
 *     SetupSystemLocaleHashNode @ 0x180048AC8 (SetupSystemLocaleHashNode.c)
 *     IsValidCodePage @ 0x18004CE40 (IsValidCodePage.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800746E4 (NlsInitIsInteractiveUserProcess.c)
 *     NlsCheckStaleCache @ 0x180077E1C (NlsCheckStaleCache.c)
 *     IsTransientLcid @ 0x18007BD00 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 *     IsDefaultVersion @ 0x1800F8288 (IsDefaultVersion.c)
 */

int __stdcall CompareStringA(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZCH lpString1,
        int cchCount1,
        PCNZCH lpString2,
        int cchCount2)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // rdi
  HANDLE *NlsTebCache; // rdx
  __int64 v12; // r8
  int v13; // r15d
  __int64 IsImpersonating; // rcx
  int v15; // ecx
  _DWORD *LocHashNode; // rax
  int IsInteractiveUserProcess; // eax
  __int64 v18; // rcx
  DWORD v19; // ecx
  UINT v21; // r14d
  __int64 v22; // rdi
  int v23; // r12d
  WCHAR *lpWideCharStr; // rax
  int cchWideChar; // r15d
  int v26; // r13d
  int v27; // eax
  __int64 v28; // rsi
  WCHAR *v29; // r15
  int v30; // ecx
  DWORD v31; // r15d
  int v32; // eax
  int v33; // r12d
  unsigned int v34; // r14d
  __int64 NamedLocaleHashNode; // rax
  __int64 v36; // rcx
  int v37; // ecx
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int16 *v40; // rsi
  int v41; // eax
  __int64 *v42; // rax
  int v43; // ebx
  char *v44; // r10
  int v45; // r10d
  const wchar_t *v46; // r9
  __int16 *v47; // r8
  __int16 v48; // cx
  __int16 v49; // ax
  wchar_t v50; // r11
  __int16 v51; // dx
  __int16 v52; // cx
  __int64 v53; // rbx
  __int64 SortHashNode; // rax
  __int64 v55; // rax
  int v56; // edx
  unsigned __int16 *v57; // rcx
  int i; // eax
  int v59; // r8d
  unsigned __int16 v60; // dx
  int v61; // edx
  int v62; // r11d
  __int16 *v63; // r9
  __int16 *v64; // r8
  __int16 v65; // cx
  __int16 v66; // ax
  __int16 v67; // bx
  __int16 v68; // dx
  __int16 v69; // cx
  int v70; // ecx
  WCHAR *v71; // rbx
  unsigned int v72; // ecx
  __int64 v73; // rdx
  unsigned int v74; // [rsp+50h] [rbp-B0h]
  LPCCH lpMultiByteStr; // [rsp+58h] [rbp-A8h]
  WCHAR *P; // [rsp+60h] [rbp-A0h]
  UINT v77; // [rsp+68h] [rbp-98h] BYREF
  int v78; // [rsp+6Ch] [rbp-94h]
  DWORD v79; // [rsp+70h] [rbp-90h]
  _QWORD v80[4]; // [rsp+78h] [rbp-88h] BYREF
  PVOID Context; // [rsp+98h] [rbp-68h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-60h]
  _UNICODE_STRING LocaleName; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING v84; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v85; // [rsp+C8h] [rbp-38h]
  WCHAR WideCharStr[128]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v87[128]; // [rsp+1E0h] [rbp+E0h] BYREF
  char v88; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v89; // [rsp+390h] [rbp+290h] BYREF

  LODWORD(v7) = cchCount2;
  v79 = dwCmpFlags;
  LODWORD(v9) = cchCount1;
  NlsTebCache = 0LL;
  v12 = 1LL;
  if ( cchCount1 >= 0 || (v78 = 1, cchCount2 >= 0) )
    v78 = 0;
  v77 = 0;
  v13 = 87;
  if ( (dwCmpFlags & 0x60000000) != 0 || Locale == 2048 )
  {
    v21 = gAnsiCodePage;
  }
  else
  {
    if ( Locale != 1033 && Locale != 127 )
    {
      if ( Locale == 1024 )
      {
LABEL_12:
        IsImpersonating = NtCurrentTeb()->IsImpersonating;
        if ( (_DWORD)IsImpersonating )
        {
          v15 = IsImpersonating - 1;
          if ( v15 )
          {
            if ( v15 == 1 )
              NlsTebCache = GetNlsTebCache(0);
          }
          else
          {
            NlsTebCache = GetNlsTebCache(1);
            NtCurrentTeb()->IsImpersonating = 2;
          }
        }
        else
        {
          IsInteractiveUserProcess = gInteractiveLogonUserProcess;
          if ( gInteractiveLogonUserProcess == -1 )
            IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, 0LL, 1LL);
          if ( IsInteractiveUserProcess )
          {
            if ( dword_1802B81F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
              word_1802B81F6 = 1;
            if ( word_1802B81F6 )
              UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
          }
          else
          {
            NlsCheckStaleCache(IsImpersonating, NlsTebCache, 1LL);
          }
          NlsTebCache = &gNlsProcessLocalCache;
        }
        LocHashNode = NlsTebCache[2];
LABEL_37:
        if ( !LocHashNode )
          goto LABEL_38;
LABEL_42:
        if ( !(unsigned int)GetLocaleInfoHelper(LocHashNode, 2684358660LL, &v77, 2LL) )
          goto LABEL_43;
        v21 = v77;
        if ( !v77 )
          v21 = gAnsiCodePage;
        goto LABEL_55;
      }
      if ( Locale <= 0xC00 )
      {
        if ( Locale == 3072 || !Locale )
          goto LABEL_12;
LABEL_22:
        LocHashNode = (_DWORD *)gpSysLocHashN;
        if ( !gpSysLocHashN )
        {
          SetupSystemLocaleHashNode(0LL);
          LocHashNode = (_DWORD *)gpSysLocHashN;
        }
        if ( Locale != *LocHashNode )
        {
LABEL_38:
          LocHashNode = (_DWORD *)GetLocHashNode(Locale, 0);
          if ( !LocHashNode
            && (!(unsigned int)IsTransientLcid(Locale)
             || (LocHashNode = *(_DWORD **)(GetCurrentNlsCache(v18) + 16)) == 0LL) )
          {
            SetLastError_0(0x57u);
LABEL_43:
            SetLastError_0(0x57u);
            goto LABEL_44;
          }
          goto LABEL_42;
        }
        goto LABEL_37;
      }
      if ( Locale == 4096 )
      {
        LocHashNode = (_DWORD *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_42;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_22;
      }
      LocaleName.MaximumLength = 170;
      LocaleName.Buffer = (PWCH)&v88;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        LocHashNode = (_DWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
        if ( LocHashNode )
          goto LABEL_42;
      }
      goto LABEL_22;
    }
    v21 = CodePage;
    if ( CodePage )
      goto LABEL_56;
    v21 = 65001;
    if ( IsValidCodePage(0x4E4u) )
      v21 = 1252;
    CodePage = v21;
  }
LABEL_55:
  if ( !v21 )
    goto LABEL_44;
LABEL_56:
  if ( !lpString1 || !lpString2 )
    goto LABEL_44;
  if ( (v79 & 0xA7F4EFC8) != 0 )
  {
    v19 = 1004;
    goto LABEL_45;
  }
  if ( (v9 & 0x80000000) != 0LL )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( lpString1[v22] );
    v9 = v22 + 1;
    if ( v9 > 0x7FFFFFFF )
    {
LABEL_44:
      v19 = v13;
LABEL_45:
      SetLastError_0(v19);
      return 0;
    }
  }
  v23 = 127;
  if ( (int)v9 > 127 )
  {
    cchWideChar = v9;
    lpWideCharStr = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v9 + 1));
    P = lpWideCharStr;
    if ( !lpWideCharStr )
    {
      v13 = 14;
      goto LABEL_44;
    }
  }
  else
  {
    lpWideCharStr = WideCharStr;
    cchWideChar = 127;
    P = WideCharStr;
  }
  if ( (_DWORD)v9 )
  {
    v27 = MultiByteToWideChar(v21, 0, lpString1, v9, lpWideCharStr, cchWideChar);
    NlsTebCache = (HANDLE *)v27;
    v74 = v27;
    if ( !v27 || v27 > cchWideChar )
    {
      if ( P != WideCharStr && P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v13 = 87;
      goto LABEL_44;
    }
    v26 = 0;
    P[v27] = 0;
  }
  else
  {
    v26 = 0;
    *lpWideCharStr = 0;
    v74 = 0;
  }
  if ( cchCount2 < 0 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( lpString2[v28] );
    v7 = v28 + 1;
    if ( v7 > 0x7FFFFFFF )
      goto LABEL_225;
  }
  if ( (int)v7 > 127 )
  {
    v23 = v7;
    lpMultiByteStr = (LPCCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v7 + 1));
    v29 = (WCHAR *)lpMultiByteStr;
    if ( !lpMultiByteStr )
    {
      v31 = 14;
LABEL_226:
      SetLastError_0(v31);
      if ( P != WideCharStr && P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0;
    }
  }
  else
  {
    v29 = v87;
    lpMultiByteStr = (LPCCH)v87;
  }
  if ( !(_DWORD)v7 )
  {
    *v29 = 0;
    v30 = 0;
    goto LABEL_85;
  }
  v32 = MultiByteToWideChar(v21, 0, lpString2, v7, v29, v23);
  v30 = v32;
  if ( !v32 || v32 > v23 )
  {
    if ( v29 != v87 && v29 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
LABEL_225:
    v31 = 87;
    goto LABEL_226;
  }
  v29[v32] = 0;
LABEL_85:
  if ( v78 )
  {
    v33 = -1;
    v34 = -1;
  }
  else
  {
    v34 = v74;
    v33 = v30;
  }
  if ( Locale - 1025 <= 0x3FE )
    goto LABEL_94;
  if ( Locale <= 0x800 )
  {
    if ( Locale == 2048 )
    {
      NamedLocaleHashNode = gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0LL);
        NamedLocaleHashNode = gpSysLocHashN;
      }
      goto LABEL_97;
    }
    if ( Locale )
    {
      if ( Locale == 127 )
      {
        NamedLocaleHashNode = gpInvLocHashN;
        goto LABEL_97;
      }
      if ( Locale != 1024 )
        goto LABEL_94;
    }
LABEL_110:
    NlsTebCache = 0LL;
    v36 = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)v36 )
    {
      v37 = v36 - 1;
      if ( !v37 )
      {
        NlsTebCache = GetNlsTebCache(1);
        NtCurrentTeb()->IsImpersonating = 2;
        NamedLocaleHashNode = (__int64)NlsTebCache[2];
        goto LABEL_97;
      }
      if ( v37 == 1 )
      {
        NlsTebCache = GetNlsTebCache(0);
        NamedLocaleHashNode = (__int64)NlsTebCache[2];
        goto LABEL_97;
      }
      goto LABEL_124;
    }
    v38 = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      v38 = NlsInitIsInteractiveUserProcess(v36, 0LL, v12);
    if ( !v38 )
    {
      NlsCheckStaleCache(v36, NlsTebCache, v12);
      NlsTebCache = &gNlsProcessLocalCache;
LABEL_124:
      NamedLocaleHashNode = (__int64)NlsTebCache[2];
      goto LABEL_97;
    }
    if ( dword_1802B81F0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
      word_1802B81F6 = 1;
    if ( word_1802B81F6 )
      UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
    NlsTebCache = &gNlsProcessLocalCache;
    NamedLocaleHashNode = (__int64)*(&gNlsProcessLocalCache + 2);
LABEL_97:
    if ( NamedLocaleHashNode )
      goto LABEL_128;
    goto LABEL_125;
  }
  switch ( Locale )
  {
    case 0xC00u:
      goto LABEL_110;
    case 0x1000u:
      NamedLocaleHashNode = gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_97;
      break;
    case 0x1400u:
      break;
    default:
      goto LABEL_94;
  }
  v84.Buffer = (PWCH)&v89;
  v84.MaximumLength = 170;
  if ( RtlLcidToLocaleName(Locale, &v84, 0, 0) >= 0 )
  {
    NamedLocaleHashNode = GetNamedLocaleHashNode(v84.Buffer, 0);
    if ( NamedLocaleHashNode )
      goto LABEL_97;
  }
LABEL_94:
  NamedLocaleHashNode = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = gpSysLocHashN;
  }
  if ( Locale == *(_DWORD *)NamedLocaleHashNode )
    goto LABEL_97;
LABEL_125:
  NamedLocaleHashNode = GetLocHashNode(Locale, 0);
  if ( !NamedLocaleHashNode )
  {
    if ( !(unsigned int)IsTransientLcid(Locale) )
      goto LABEL_213;
    NamedLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache(v39) + 16);
    if ( !NamedLocaleHashNode )
      goto LABEL_213;
  }
LABEL_128:
  v40 = *(unsigned __int16 **)(NamedLocaleHashNode + 24);
  if ( !v40 )
    goto LABEL_213;
  v82 = 0LL;
  if ( !g_definedDefaultSortVersion )
  {
    v80[0] = 32LL;
    memset(&v80[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(v80) && (unsigned int)QueryRegSortVersionDll(v80, 0LL, 0LL) )
      {
        v41 = HIDWORD(v80[0]);
      }
      else
      {
        v41 = 256;
        HIDWORD(v80[0]) = 256;
      }
      dword_1802B5ECC = v41 | 0xFF;
      dword_1802B5ED0 = v41 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  v42 = &qword_1802B5ED8;
  if ( (unsigned int)g_defaultSortVersion < 0x20 )
    v42 = &NLS_GUID_NULL;
  v85 = *(_OWORD *)v42;
  if ( v85 != NLS_GUID_NULL )
  {
    v70 = dword_1802B5ECC;
    v40 = 0LL;
    if ( (unsigned int)(dword_1802B5ECC - 393728) <= 0xFEF9FDFF )
      goto LABEL_203;
    if ( !(unsigned int)IsMinwinVersion(&g_defaultSortVersion) )
    {
      SetLastError_0(0x57u);
      SetLastError_0(0x57u);
      v71 = (WCHAR *)lpMultiByteStr;
      goto LABEL_215;
    }
LABEL_202:
    v70 = dword_1802B5ECC;
LABEL_203:
    v44 = (char *)g_pSortGuidHash[((unsigned __int8)qword_1802B5ED8 ^ BYTE1(v70)) & 0x7F];
    if ( v44 )
    {
      v72 = v70 & 0xFFFFFF00;
      do
      {
        if ( v72 == (*((_DWORD *)v44 + 54) & 0xFFFFFF00)
          && qword_1802B5ED8 == *((_QWORD *)v44 + 25)
          && qword_1802B5EE0 == *((_QWORD *)v44 + 26) )
        {
          break;
        }
        v44 = (char *)*((_QWORD *)v44 + 24);
      }
      while ( v44 );
      goto LABEL_209;
    }
LABEL_210:
    SortHashNode = MakeSortHashNode(v40);
LABEL_211:
    v44 = (char *)SortHashNode;
    goto LABEL_212;
  }
  if ( *v40 )
  {
    if ( *v40 == 33 )
    {
      v45 = 85;
      v46 = L"!x-sys-default-locale";
      v47 = (__int16 *)v40;
      while ( 1 )
      {
        v48 = *v47;
        v49 = *v47;
        if ( !*v47 )
          break;
        v50 = *v46;
        if ( !*v46 )
          break;
        v51 = v48 | 0x20;
        if ( (unsigned __int16)(v48 - 65) > 0x19u )
          v51 = *v47;
        v52 = v50 | 0x20;
        if ( (unsigned __int16)(v50 - 65) > 0x19u )
          v52 = *v46;
        if ( v51 == 95 )
          v51 = 45;
        if ( v52 == 95 )
          v52 = 45;
        if ( v51 != v52 )
          goto LABEL_171;
        --v45;
        ++v47;
        ++v46;
        if ( v45 <= 0 )
        {
          v49 = *v47;
          break;
        }
      }
      if ( !v49 && !*v46 )
      {
        if ( (unsigned int)IsDefaultVersion(&g_defaultSortVersion) )
        {
          v44 = (char *)g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            goto LABEL_214;
          v53 = gpSysLocHashN;
          if ( !gpSysLocHashN )
          {
            SetupSystemLocaleHashNode(0LL);
            v53 = gpSysLocHashN;
          }
          ((void (*)(void))DefaultSortVersion)();
          g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(v53 + 24));
          v44 = (char *)g_pSystemDefaultSort;
          if ( g_pSystemDefaultSort )
            goto LABEL_212;
          SortHashNode = GetInvariantSort();
          g_pSystemDefaultSort = SortHashNode;
          goto LABEL_211;
        }
        v55 = gpSysLocHashN;
        if ( !gpSysLocHashN )
        {
          SetupSystemLocaleHashNode(0LL);
          v55 = gpSysLocHashN;
        }
        v40 = *(unsigned __int16 **)(v55 + 24);
      }
    }
LABEL_171:
    if ( v40 )
    {
      v56 = 12;
      v57 = v40;
      for ( i = 10; *v57; v56 = v59 ^ v61 )
      {
        if ( !i )
          break;
        v59 = 2 * v56;
        v60 = *v57;
        if ( *v57 == 45 || v60 == 95 )
          v61 = i;
        else
          v61 = v60 & 0xDF;
        ++v57;
        --i;
      }
      v44 = (char *)g_pSortHash[((BYTE1(dword_1802B5ECC) ^ (unsigned __int8)v56)
                               + ((unsigned __int16)(((unsigned int)dword_1802B5ECC >> 8) ^ v56) >> 8)) & 0x7F];
      if ( v44 )
      {
        do
        {
          if ( (dword_1802B5ECC & 0xFFFFFF00) == (*((_DWORD *)v44 + 54) & 0xFFFFFF00) )
          {
            v62 = 85;
            v63 = (__int16 *)(v44 + 16);
            v64 = (__int16 *)v40;
            while ( 1 )
            {
              v65 = *v64;
              v66 = *v64;
              if ( !*v64 )
                break;
              v67 = *v63;
              if ( !*v63 )
                break;
              v68 = v65 | 0x20;
              if ( (unsigned __int16)(v65 - 65) > 0x19u )
                v68 = *v64;
              v69 = v67 | 0x20;
              if ( (unsigned __int16)(v67 - 65) > 0x19u )
                v69 = *v63;
              if ( v68 == 95 )
                v68 = 45;
              if ( v69 == 95 )
                v69 = 45;
              if ( v68 != v69 )
                goto LABEL_197;
              --v62;
              ++v64;
              ++v63;
              if ( v62 <= 0 )
              {
                v66 = *v64;
                break;
              }
            }
            if ( !v66 && !*v63 )
              break;
          }
LABEL_197:
          v44 = (char *)*((_QWORD *)v44 + 1);
        }
        while ( v44 );
LABEL_209:
        if ( v44 )
          goto LABEL_214;
        goto LABEL_210;
      }
      goto LABEL_210;
    }
    goto LABEL_202;
  }
  v43 = dword_1802B5ECC;
  if ( ((v43 ^ *(_DWORD *)(DefaultSortVersion(&NLS_GUID_NULL, NlsTebCache, v12) + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_171;
  v44 = (char *)g_pInvariantSort;
  Context = (PVOID)g_pInvariantSort;
  if ( g_pInvariantSort )
    goto LABEL_214;
  RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
  v44 = (char *)Context;
LABEL_212:
  if ( !v44 )
  {
LABEL_213:
    SetLastError_0(0x57u);
    v71 = (WCHAR *)lpMultiByteStr;
    goto LABEL_215;
  }
LABEL_214:
  v73 = v79;
  v71 = (WCHAR *)lpMultiByteStr;
  LODWORD(v73) = v79 ^ 0x8000000;
  v26 = (*((__int64 (__fastcall **)(char *, __int64, WCHAR *, _QWORD, LPCCH, int, _QWORD, __int64))v44 + 30))(
          v44,
          v73,
          P,
          v34,
          lpMultiByteStr,
          v33,
          0LL,
          v82);
LABEL_215:
  if ( P != WideCharStr && P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v71 != v87 )
  {
    if ( v71 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v71);
  }
  return v26;
}
