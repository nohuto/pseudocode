/*
 * XREFs of StrStrIW @ 0x18001C130
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180022330 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x18001C990 (FindSortHashNode.c)
 *     lstrlenW @ 0x18001E890 (lstrlenW.c)
 *     GetInvariantSort @ 0x18001FD04 (GetInvariantSort.c)
 *     MakeSortHashNode @ 0x180037EE8 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180038038 (IsMinwinVersion.c)
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007BD10 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 *     IsDefaultVersion @ 0x1800F8748 (IsDefaultVersion.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  PCWSTR v3; // r14
  int v4; // eax
  WCHAR v5; // bp
  int cchCount2; // r12d
  WCHAR v7; // ax
  HANDLE LocHashNode; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int16 *v12; // rbx
  __int64 v13; // rsi
  _DWORD *v14; // rax
  _DWORD *v15; // rdi
  __int64 *v16; // rax
  __int128 v17; // xmm0
  __int64 v18; // rax
  PVOID SortNode; // rax
  int v20; // eax
  __int64 v22; // rcx
  int v23; // r10d
  const wchar_t *v24; // r8
  __int16 *v25; // rdx
  __int16 v26; // cx
  __int16 v27; // ax
  wchar_t v28; // r11
  __int16 v29; // r9
  __int16 v30; // cx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rbx
  _WORD v38[2]; // [rsp+50h] [rbp-68h] BYREF
  _WORD v39[6]; // [rsp+54h] [rbp-64h] BYREF
  __int64 v40; // [rsp+60h] [rbp-58h]
  __int128 v41; // [rsp+68h] [rbp-50h]

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v5 = *pszSrch;
  cchCount2 = v4;
  while ( 2 )
  {
    if ( !v3 )
      return 0LL;
    v7 = *v3;
    if ( !*v3 )
      return 0LL;
    while ( 1 )
    {
      v39[0] = v7;
      v39[1] = 0;
      v38[0] = v5;
      v38[1] = 0;
      LocHashNode = GetCurrentNlsCache()[2];
      if ( !LocHashNode )
      {
        LocHashNode = (HANDLE)GetLocHashNode(0x400u, 0);
        if ( !LocHashNode )
        {
          if ( !(unsigned int)IsTransientLcid(1024LL) )
            goto LABEL_35;
          LocHashNode = GetCurrentNlsCache()[2];
          if ( !LocHashNode )
            goto LABEL_35;
        }
      }
      v12 = (unsigned __int16 *)*((_QWORD *)LocHashNode + 3);
      if ( !v12 )
        goto LABEL_35;
      v13 = 0LL;
      v40 = 0LL;
      v14 = (_DWORD *)DefaultSortVersion(v10, v9, v11);
      v15 = v14;
      if ( *v14 < 0x20u )
        v16 = &NLS_GUID_NULL;
      else
        v16 = (__int64 *)(v14 + 4);
      v17 = *(_OWORD *)v16;
      v18 = *v16 - NLS_GUID_NULL;
      v41 = v17;
      if ( !v18 )
        v18 = *((_QWORD *)&v41 + 1);
      if ( v18 )
      {
        v12 = 0LL;
        if ( (unsigned int)(v15[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v15) )
        {
          SetLastError_0(0x57u);
          goto LABEL_35;
        }
      }
      else if ( *v12 )
      {
        if ( *v12 == 33 )
        {
          v23 = 85;
          v24 = L"!x-sys-default-locale";
          v25 = (__int16 *)v12;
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
              goto LABEL_15;
            --v23;
            ++v25;
            ++v24;
            if ( v23 <= 0 )
            {
              v27 = *v25;
              break;
            }
          }
          if ( !v27 && !*v24 )
          {
            if ( (unsigned int)IsDefaultVersion(v15) )
            {
              SortNode = (PVOID)g_pSystemDefaultSort;
              if ( g_pSystemDefaultSort )
                goto LABEL_19;
              v34 = gpSysLocHashN;
              if ( !gpSysLocHashN )
              {
                SetupSystemLocaleHashNode(0LL);
                v34 = gpSysLocHashN;
              }
              v35 = DefaultSortVersion(v32, v31, v33);
              SortNode = GetSortNode(*(unsigned __int16 **)(v34 + 24), v35, 0LL);
              g_pSystemDefaultSort = (__int64)SortNode;
              if ( SortNode )
              {
LABEL_19:
                v20 = (*((__int64 (__fastcall **)(PVOID, __int64, _WORD *, __int64, _WORD *, int, _QWORD, __int64))SortNode
                       + 30))(
                        SortNode,
                        134217729LL,
                        v39,
                        0xFFFFFFFFLL,
                        v38,
                        -1,
                        0LL,
                        v13);
                goto LABEL_20;
              }
              SortNode = (PVOID)GetInvariantSort(v36);
              g_pSystemDefaultSort = (__int64)SortNode;
              goto LABEL_18;
            }
            v37 = gpSysLocHashN;
            if ( !gpSysLocHashN )
            {
              SetupSystemLocaleHashNode(0LL);
              v37 = gpSysLocHashN;
            }
            v12 = *(unsigned __int16 **)(v37 + 24);
          }
        }
      }
      else if ( (unsigned int)IsDefaultVersion(v15) )
      {
        SortNode = (PVOID)GetInvariantSort(v22);
        goto LABEL_18;
      }
LABEL_15:
      SortNode = (PVOID)FindSortHashNode(v12, v15, 0LL);
      if ( !SortNode )
        SortNode = (PVOID)MakeSortHashNode(v12);
      v13 = v40;
LABEL_18:
      if ( SortNode )
        goto LABEL_19;
LABEL_35:
      SetLastError_0(0x57u);
      v20 = 0;
LABEL_20:
      if ( v20 == 2 )
        break;
      v7 = v3[1];
      ++v3;
      if ( !v7 )
        return 0LL;
    }
    if ( CompareStringW(0x400u, 0x10000001u, v3, cchCount2, pszSrch, cchCount2) != 2 )
    {
      ++v3;
      continue;
    }
    return (PWSTR)v3;
  }
}
