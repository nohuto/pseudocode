/*
 * XREFs of SortCompareString @ 0x18001F710
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18001FD04 (GetInvariantSort.c)
 *     QueryRegSortVersionDll @ 0x1800379E0 (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x180037B9C (QueryRegDefaultSortingVersion.c)
 *     MakeSortHashNode @ 0x180037EE8 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180038038 (IsMinwinVersion.c)
 *     SetupSystemLocaleHashNode @ 0x180048AC8 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 *     IsDefaultVersion @ 0x1800F8288 (IsDefaultVersion.c)
 */

int __stdcall SortCompareString(
        LPCWSTR lpLocaleName,
        DWORD dwCmpFlags,
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        LPNLSVERSIONINFO lpVersionInformation,
        LPVOID lpReserved,
        LPARAM lParam)
{
  __int64 InvariantSort; // rbx
  LPARAM v10; // r15
  unsigned int v11; // esi
  LPNLSVERSIONINFO v12; // rdi
  unsigned __int16 *v15; // r14
  int v17; // eax
  LPNLSVERSIONINFO v18; // rax
  __int64 *p_dwNLSVersion; // rax
  HANDLE v20; // rcx
  DWORD dwNLSVersion; // ebx
  __int64 v22; // rcx
  int v23; // r10d
  const wchar_t *v24; // r9
  __int16 *v25; // r8
  __int16 v26; // cx
  __int16 v27; // ax
  wchar_t v28; // r11
  __int16 v29; // dx
  __int16 v30; // cx
  __int64 v31; // rbx
  int *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // ecx
  unsigned __int16 *v36; // r8
  int i; // edx
  unsigned __int16 v38; // ax
  int v39; // ecx
  int v40; // eax
  int v41; // r10d
  __int16 *v42; // r9
  __int16 *v43; // r8
  __int16 v44; // cx
  __int16 v45; // ax
  __int16 v46; // r11
  __int16 v47; // dx
  __int16 v48; // cx
  LPARAM v49; // rax
  int v50; // ecx
  int v51; // r15d
  LPARAM v52; // rbx
  _QWORD v54[5]; // [rsp+58h] [rbp-59h] BYREF
  LPVOID v55; // [rsp+80h] [rbp-31h]
  LPCWCH v56; // [rsp+88h] [rbp-29h]
  __int128 v57; // [rsp+90h] [rbp-21h]

  InvariantSort = 0LL;
  v10 = lParam;
  v11 = cchCount1;
  v12 = lpVersionInformation;
  v56 = lpString2;
  v15 = (unsigned __int16 *)lpLocaleName;
  v55 = lpReserved;
  v54[4] = lpVersionInformation;
  if ( lParam )
  {
    if ( lpLocaleName )
      goto LABEL_108;
    if ( lpVersionInformation )
    {
      SetLastError_0(0x57u);
      return 0;
    }
    goto LABEL_6;
  }
  if ( !lpVersionInformation )
  {
LABEL_6:
    if ( !g_definedDefaultSortVersion )
    {
      v54[0] = 32LL;
      memset(&v54[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion(v54) && (unsigned int)QueryRegSortVersionDll(v54, 0LL, 0LL) )
        {
          v17 = HIDWORD(v54[0]);
        }
        else
        {
          v17 = 256;
          HIDWORD(v54[0]) = 256;
        }
        dword_1802B5ECC = v17 | 0xFF;
        dword_1802B5ED0 = v17 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        v10 = lParam;
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    v12 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    v18 = (LPNLSVERSIONINFO)&g_defaultSortVersion;
    goto LABEL_15;
  }
  v18 = lpVersionInformation;
  if ( lpVersionInformation->dwNLSVersionInfoSize != 12 && lpVersionInformation->dwNLSVersionInfoSize != 32 )
  {
    SetLastError_0(0x7Au);
    return 0;
  }
LABEL_15:
  if ( v10 )
  {
    if ( (int)v10 == v10 )
    {
      v49 = v10 & 0x7FFF;
      v50 = (int)v10 >> 16;
      if ( (unsigned int)v49 < 0x80 && v50 >= 1 )
      {
        v51 = v10 & 0x8000;
        v52 = v49;
        _mm_lfence();
        if ( v51 )
          InvariantSort = g_pSortGuidHash[v52];
        else
          InvariantSort = g_pSortHash[v52];
        for ( ; InvariantSort; InvariantSort = v51 ? *(_QWORD *)(InvariantSort + 192) : *(_QWORD *)(InvariantSort + 8) )
        {
          if ( v50 <= 1 )
            break;
          --v50;
        }
        goto LABEL_106;
      }
    }
  }
  else
  {
    if ( v12->dwNLSVersionInfoSize < 0x20 )
      p_dwNLSVersion = &NLS_GUID_NULL;
    else
      p_dwNLSVersion = (__int64 *)&v18[1].dwNLSVersion;
    v57 = *(_OWORD *)p_dwNLSVersion;
    if ( v57 != NLS_GUID_NULL )
    {
      v15 = 0LL;
      if ( v12->dwNLSVersion - 393728 > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v12) )
      {
        SetLastError_0(0x57u);
        SetLastError_0(0x57u);
        return 0;
      }
      goto LABEL_88;
    }
    if ( !v15 )
    {
      v20 = GetCurrentNlsCache()[2];
      if ( v20 )
      {
        v15 = (unsigned __int16 *)*((_QWORD *)v20 + 3);
        goto LABEL_55;
      }
LABEL_108:
      SetLastError_0(0x57u);
      return 0;
    }
    if ( !*v15 )
    {
      dwNLSVersion = v12->dwNLSVersion;
      v22 = dwNLSVersion ^ DefaultSortVersion()[1];
      if ( (v22 & 0xFFFFFF00) == 0 )
      {
        InvariantSort = GetInvariantSort(v22);
        goto LABEL_107;
      }
LABEL_55:
      if ( v15 )
      {
        v35 = 12;
        v36 = v15;
        for ( i = 10; *v36; v35 = v40 ^ v39 )
        {
          if ( !i )
            break;
          v38 = *v36;
          v39 = 2 * v35;
          if ( *v36 == 45 || v38 == 95 )
            v40 = i;
          else
            v40 = v38 & 0xDF;
          ++v36;
          --i;
        }
        for ( InvariantSort = g_pSortHash[(((unsigned __int8)BYTE1(v12->dwNLSVersion) ^ (unsigned __int8)v35)
                                         + ((unsigned __int16)((v12->dwNLSVersion >> 8) ^ v35) >> 8)) & 0x7F];
              InvariantSort;
              InvariantSort = *(_QWORD *)(InvariantSort + 8) )
        {
          if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00) )
          {
            v41 = 85;
            v42 = (__int16 *)(InvariantSort + 16);
            v43 = (__int16 *)v15;
            while ( 1 )
            {
              v44 = *v43;
              v45 = *v43;
              if ( !*v43 )
                break;
              v46 = *v42;
              if ( !*v42 )
                break;
              v47 = v44 | 0x20;
              if ( (unsigned __int16)(v44 - 65) > 0x19u )
                v47 = *v43;
              v48 = v46 | 0x20;
              if ( (unsigned __int16)(v46 - 65) > 0x19u )
                v48 = *v42;
              if ( v47 == 95 )
                v47 = 45;
              if ( v48 == 95 )
                v48 = 45;
              if ( v47 != v48 )
                goto LABEL_81;
              --v41;
              ++v43;
              ++v42;
              if ( v41 <= 0 )
              {
                v45 = *v43;
                break;
              }
            }
            if ( !v45 && !*v42 )
              break;
          }
LABEL_81:
          ;
        }
        v11 = cchCount1;
        goto LABEL_83;
      }
LABEL_88:
      InvariantSort = g_pSortGuidHash[((unsigned __int8)v12[1].dwNLSVersion ^ (unsigned __int8)BYTE1(v12->dwNLSVersion)) & 0x7F];
      if ( !InvariantSort )
      {
LABEL_84:
        InvariantSort = MakeSortHashNode(v15);
LABEL_106:
        v10 = lParam;
        goto LABEL_107;
      }
      do
      {
        if ( (v12->dwNLSVersion & 0xFFFFFF00) == (*(_DWORD *)(InvariantSort + 216) & 0xFFFFFF00)
          && *(_QWORD *)&v12[1].dwNLSVersion == *(_QWORD *)(InvariantSort + 200)
          && *(_QWORD *)&v12[2].dwNLSVersionInfoSize == *(_QWORD *)(InvariantSort + 208) )
        {
          break;
        }
        InvariantSort = *(_QWORD *)(InvariantSort + 192);
      }
      while ( InvariantSort );
LABEL_83:
      if ( InvariantSort )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
                 InvariantSort,
                 dwCmpFlags ^ 0x8000000,
                 lpString1,
                 v11,
                 v56,
                 cchCount2,
                 v55,
                 v10);
      goto LABEL_84;
    }
    if ( *v15 != 33 )
      goto LABEL_55;
    v23 = 85;
    v24 = L"!x-sys-default-locale";
    v25 = (__int16 *)v15;
    while ( 1 )
    {
      v26 = *v25;
      v27 = *v25;
      if ( !*v25 )
        break;
      v28 = *v24;
      if ( !*v24 )
        break;
      v29 = v26 | 0x20;
      if ( (unsigned __int16)(v26 - 65) > 0x19u )
        v29 = *v25;
      v30 = v28 | 0x20;
      if ( (unsigned __int16)(v28 - 65) > 0x19u )
        v30 = *v24;
      if ( v29 == 95 )
        v29 = 45;
      if ( v30 == 95 )
        v30 = 45;
      if ( v29 != v30 )
        goto LABEL_55;
      --v23;
      ++v25;
      ++v24;
      if ( v23 <= 0 )
      {
        v27 = *v25;
        break;
      }
    }
    if ( v27 || *v24 )
      goto LABEL_55;
    if ( !(unsigned int)IsDefaultVersion(v12) )
    {
      v34 = gpSysLocHashN;
      if ( !gpSysLocHashN )
      {
        SetupSystemLocaleHashNode(0LL);
        v34 = gpSysLocHashN;
      }
      v15 = *(unsigned __int16 **)(v34 + 24);
      goto LABEL_55;
    }
    InvariantSort = g_pSystemDefaultSort;
    if ( g_pSystemDefaultSort )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
               InvariantSort,
               dwCmpFlags ^ 0x8000000,
               lpString1,
               v11,
               v56,
               cchCount2,
               v55,
               v10);
    v31 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v31 = gpSysLocHashN;
    }
    v32 = DefaultSortVersion();
    g_pSystemDefaultSort = (__int64)GetSortNode(*(unsigned __int16 **)(v31 + 24), (__int64)v32, 0LL);
    InvariantSort = g_pSystemDefaultSort;
    if ( !g_pSystemDefaultSort )
    {
      InvariantSort = GetInvariantSort(v33);
      g_pSystemDefaultSort = InvariantSort;
    }
  }
LABEL_107:
  if ( !InvariantSort )
    goto LABEL_108;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWCH, _QWORD, LPCWCH, int, LPVOID, LPARAM))(InvariantSort + 240))(
           InvariantSort,
           dwCmpFlags ^ 0x8000000,
           lpString1,
           v11,
           v56,
           cchCount2,
           v55,
           v10);
}
