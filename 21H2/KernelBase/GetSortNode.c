/*
 * XREFs of GetSortNode @ 0x18001BBC0
 * Callers:
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     StrCmpNW @ 0x18001B780 (StrCmpNW.c)
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     StrCmpW @ 0x18001BB00 (StrCmpW.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     VerpQueryValue @ 0x18001D12C (VerpQueryValue.c)
 *     StrCmpNIW @ 0x18001E8C0 (StrCmpNIW.c)
 *     StrCmpIW @ 0x18001ED30 (StrCmpIW.c)
 *     SortCompareString @ 0x18001F710 (SortCompareString.c)
 *     SortFindString @ 0x1800517D0 (SortFindString.c)
 *     SortGetToken @ 0x180076ED0 (SortGetToken.c)
 *     GetNLSVersionHelper @ 0x180079D80 (GetNLSVersionHelper.c)
 *     IsValidNLSVersion @ 0x1800F8790 (IsValidNLSVersion.c)
 *     SortGetHashCode @ 0x1800F8804 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x1800F88D0 (SortIsDefinedString.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetSortNodeFromToken @ 0x180014150 (GetSortNodeFromToken.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18001FD04 (GetInvariantSort.c)
 *     MakeSortHashNode @ 0x180037EE8 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180038038 (IsMinwinVersion.c)
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     IsDefaultVersion @ 0x1800F8748 (IsDefaultVersion.c)
 */

PVOID __fastcall GetSortNode(unsigned __int16 *a1, __int64 a2, unsigned __int16 **a3)
{
  unsigned __int16 *v5; // r14
  __int64 *v6; // rax
  __int128 v7; // xmm0
  PVOID v8; // rax
  int v9; // r12d
  int v10; // r13d
  int v11; // eax
  unsigned __int16 *v12; // rcx
  int i; // r8d
  unsigned __int16 v14; // dx
  int v15; // eax
  int v16; // edx
  __int64 v17; // rsi
  __int64 v18; // rbx
  int v19; // r8d
  __int16 *v20; // r9
  __int16 *v21; // rdx
  __int16 v22; // cx
  __int16 v23; // ax
  __int16 v24; // r10
  __int16 v25; // r11
  __int16 v26; // cx
  PVOID result; // rax
  int v28; // ebx
  __int64 v29; // rax
  HANDLE v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // r10d
  const wchar_t *v34; // r8
  __int16 *v35; // rdx
  __int16 v36; // cx
  __int16 v37; // ax
  wchar_t v38; // r11
  __int16 v39; // r9
  __int16 v40; // cx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rax
  PVOID Context[2]; // [rsp+20h] [rbp-58h] BYREF

  v5 = a1;
  if ( a3 )
  {
    a1 = *a3;
    if ( *a3 )
      return (PVOID)GetSortNodeFromToken((__int64)a1);
  }
  if ( *(_DWORD *)a2 < 0x20u )
    v6 = &NLS_GUID_NULL;
  else
    v6 = (__int64 *)(a2 + 16);
  v7 = *(_OWORD *)v6;
  v8 = (PVOID)(*v6 - NLS_GUID_NULL);
  *(_OWORD *)Context = v7;
  if ( !v8 )
    v8 = Context[1];
  if ( v8 )
  {
    v5 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(a2 + 4) - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(a2) )
    {
      v9 = 1;
      goto LABEL_56;
    }
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( !v5 )
  {
    v30 = GetCurrentNlsCache()[2];
    if ( v30 )
    {
      v5 = (unsigned __int16 *)*((_QWORD *)v30 + 3);
      goto LABEL_10;
    }
    return 0LL;
  }
  if ( *v5 )
  {
    if ( *v5 == 33 )
    {
      v33 = 85;
      v34 = L"!x-sys-default-locale";
      v35 = (__int16 *)v5;
      while ( 1 )
      {
        v36 = *v35;
        v37 = *v35;
        if ( !*v35 )
          break;
        v38 = *v34;
        if ( !*v34 )
          break;
        v39 = v36 | 0x20;
        if ( (unsigned __int16)(v36 - 65) > 0x19u )
          v39 = *v35;
        v40 = v38 | 0x20;
        if ( (unsigned __int16)(v38 - 65) > 0x19u )
          v40 = *v34;
        if ( v39 == 95 )
          v39 = 45;
        if ( v40 == 95 )
          v40 = 45;
        if ( v39 != v40 )
          goto LABEL_10;
        --v33;
        ++v35;
        ++v34;
        if ( v33 <= 0 )
        {
          v37 = *v35;
          break;
        }
      }
      if ( !v37 && !*v34 )
      {
        if ( (unsigned int)IsDefaultVersion(a2) )
        {
          result = (PVOID)g_pSystemDefaultSort;
          if ( !g_pSystemDefaultSort )
          {
            v44 = gpSysLocHashN;
            if ( !gpSysLocHashN )
            {
              SetupSystemLocaleHashNode(0LL);
              v44 = gpSysLocHashN;
            }
            DefaultSortVersion(v42, v41, v43);
            result = (PVOID)GetSortNode(*(unsigned __int16 **)(v44 + 24));
            g_pSystemDefaultSort = (__int64)result;
            if ( !result )
            {
              result = (PVOID)GetInvariantSort(v45);
              g_pSystemDefaultSort = (__int64)result;
            }
          }
          return result;
        }
        v46 = gpSysLocHashN;
        if ( !gpSysLocHashN )
        {
          SetupSystemLocaleHashNode(0LL);
          v46 = gpSysLocHashN;
        }
        v5 = *(unsigned __int16 **)(v46 + 24);
      }
    }
LABEL_10:
    v9 = 1;
    v10 = 1;
    if ( v5 )
    {
      v11 = 12;
      v12 = v5;
      for ( i = 10; *v12; v11 = v16 ^ v15 )
      {
        if ( !i )
          break;
        v14 = *v12;
        v15 = 2 * v11;
        if ( *v12 == 45 || v14 == 95 )
          v16 = i;
        else
          v16 = v14 & 0xDF;
        ++v12;
        --i;
      }
      v17 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v11)
           + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v11) >> 8)) & 0x7F;
      v18 = g_pSortHash[v17];
      if ( !v18 )
        return (PVOID)MakeSortHashNode(v5);
      while ( 1 )
      {
        if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) )
        {
          v19 = 85;
          v20 = (__int16 *)(v18 + 16);
          v21 = (__int16 *)v5;
          while ( 1 )
          {
            v22 = *v21;
            v23 = *v21;
            if ( !*v21 )
              break;
            v24 = *v20;
            if ( !*v20 )
              break;
            v25 = v22 | 0x20;
            if ( (unsigned __int16)(v22 - 65) > 0x19u )
              v25 = *v21;
            v26 = v24 | 0x20;
            if ( (unsigned __int16)(v24 - 65) > 0x19u )
              v26 = *v20;
            if ( v25 == 95 )
              v25 = 45;
            if ( v26 == 95 )
              v26 = 45;
            if ( v25 != v26 )
              goto LABEL_88;
            --v19;
            ++v21;
            ++v20;
            if ( v19 <= 0 )
            {
              v23 = *v21;
              break;
            }
          }
          if ( !v23 && !*v20 )
            break;
        }
LABEL_88:
        v18 = *(_QWORD *)(v18 + 8);
        ++v10;
        if ( !v18 )
          goto LABEL_37;
      }
      if ( !a3 )
        goto LABEL_37;
      v29 = v17 | (v10 << 16);
      goto LABEL_46;
    }
LABEL_56:
    v31 = ((unsigned __int8)*(_DWORD *)(a2 + 16) ^ (unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4))) & 0x7F;
    v18 = g_pSortGuidHash[v31];
    if ( !v18 )
      return (PVOID)MakeSortHashNode(v5);
    while ( 1 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0xFFFFFF00) == (*(_DWORD *)(v18 + 216) & 0xFFFFFF00) )
      {
        v32 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v18 + 200);
        if ( !v32 )
          v32 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v18 + 208);
        if ( !v32 )
          break;
      }
      v18 = *(_QWORD *)(v18 + 192);
      ++v9;
      if ( !v18 )
        goto LABEL_37;
    }
    if ( !a3 )
    {
LABEL_37:
      if ( v18 )
        return (PVOID)v18;
      return (PVOID)MakeSortHashNode(v5);
    }
    v29 = v31 | (v9 << 16) | 0x8000;
LABEL_46:
    *a3 = (unsigned __int16 *)v29;
    goto LABEL_37;
  }
  v28 = *(_DWORD *)(a2 + 4);
  if ( ((v28 ^ *(_DWORD *)(DefaultSortVersion(a1, a2, a3) + 4)) & 0xFFFFFF00) != 0 )
    goto LABEL_10;
  result = (PVOID)g_pInvariantSort;
  Context[0] = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, Context);
    return Context[0];
  }
  return result;
}
