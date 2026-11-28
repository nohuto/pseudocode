/*
 * XREFs of CompareStringW @ 0x18001C360
 * Callers:
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     StrIsIntlEqualW @ 0x18006A580 (StrIsIntlEqualW.c)
 *     StrCmpLogicalW @ 0x180075190 (StrCmpLogicalW.c)
 *     VerpQueryValue16 @ 0x1800DE4BC (VerpQueryValue16.c)
 *     QsortStringcompareFunc @ 0x1800EF140 (QsortStringcompareFunc.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800F9D00 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x1800141D0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 *     FindSortHashNode @ 0x18001C990 (FindSortHashNode.c)
 *     GetInvariantSort @ 0x18001FD04 (GetInvariantSort.c)
 *     MakeSortHashNode @ 0x180037EE8 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180038038 (IsMinwinVersion.c)
 *     SetupSystemLocaleHashNode @ 0x180048AC8 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007BD00 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 *     IsDefaultVersion @ 0x1800F8288 (IsDefaultVersion.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall CompareStringW(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  HANDLE NamedLocaleHashNode; // rax
  unsigned __int16 *v11; // rsi
  int v12; // ebx
  __int64 v13; // r14
  _DWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _DWORD *v18; // rbp
  __int64 *v19; // rax
  __int128 v20; // xmm0
  PVOID v21; // rax
  int v22; // edi
  PVOID SortNode; // rax
  int v25; // r9d
  const wchar_t *v26; // r8
  __int16 *v27; // rdx
  __int16 v28; // cx
  __int16 v29; // ax
  wchar_t v30; // r11
  __int16 v31; // r10
  __int16 v32; // cx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdi
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rsi
  _UNICODE_STRING LocaleName; // [rsp+50h] [rbp-138h] BYREF
  PCNZWCH v41; // [rsp+60h] [rbp-128h]
  PVOID Context[3]; // [rsp+68h] [rbp-120h] BYREF
  char v43; // [rsp+80h] [rbp-108h] BYREF

  v41 = lpString2;
  if ( Locale == 127 )
  {
    NamedLocaleHashNode = (HANDLE)gpInvLocHashN;
    goto LABEL_3;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale == 4096 )
    {
      NamedLocaleHashNode = (HANDLE)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_4;
    }
    else if ( Locale != 5120 )
    {
      goto LABEL_26;
    }
    LocaleName.Buffer = (PWCH)&v43;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      NamedLocaleHashNode = (HANDLE)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( NamedLocaleHashNode )
        goto LABEL_4;
    }
LABEL_26:
    NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
    }
    if ( Locale != *(_DWORD *)NamedLocaleHashNode )
      goto LABEL_41;
    goto LABEL_3;
  }
  if ( Locale == 3072 || !Locale || Locale == 1024 )
  {
    NamedLocaleHashNode = GetCurrentNlsCache()[2];
LABEL_3:
    if ( NamedLocaleHashNode )
      goto LABEL_4;
LABEL_41:
    NamedLocaleHashNode = (HANDLE)GetLocHashNode(Locale, 0);
    if ( !NamedLocaleHashNode )
    {
      if ( !(unsigned int)IsTransientLcid(Locale) )
        goto LABEL_44;
      NamedLocaleHashNode = GetCurrentNlsCache()[2];
      if ( !NamedLocaleHashNode )
        goto LABEL_44;
    }
    goto LABEL_4;
  }
  if ( Locale != 2048 )
    goto LABEL_26;
  NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    NamedLocaleHashNode = (HANDLE)gpSysLocHashN;
    goto LABEL_3;
  }
LABEL_4:
  v11 = (unsigned __int16 *)*((_QWORD *)NamedLocaleHashNode + 3);
  if ( v11 )
  {
    v12 = 0;
    v13 = 0LL;
    *(_QWORD *)&LocaleName.Length = 0LL;
    v14 = (_DWORD *)DefaultSortVersion(*(_QWORD *)&Locale, *(_QWORD *)&dwCmpFlags, lpString1);
    v18 = v14;
    if ( *v14 < 0x20u )
      v19 = &NLS_GUID_NULL;
    else
      v19 = (__int64 *)(v14 + 4);
    v20 = *(_OWORD *)v19;
    v21 = (PVOID)(*v19 - NLS_GUID_NULL);
    *(_OWORD *)Context = v20;
    if ( !v21 )
      v21 = Context[1];
    if ( v21 )
    {
      v11 = 0LL;
      if ( (unsigned int)(v18[1] - 393728) > 0xFEF9FDFF && !(unsigned int)IsMinwinVersion(v18) )
      {
        SetLastError_0(0x57u);
        goto LABEL_49;
      }
    }
    else if ( *v11 )
    {
      if ( *v11 == 33 )
      {
        v25 = 85;
        v26 = L"!x-sys-default-locale";
        v27 = (__int16 *)v11;
        while ( 1 )
        {
          v28 = *v27;
          v29 = *v27;
          if ( !*v27 )
            break;
          v30 = *v26;
          if ( !*v26 )
            break;
          v31 = v28 | 0x20;
          if ( (unsigned __int16)(v28 - 65) > 0x19u )
            v31 = *v27;
          v32 = v30 | 0x20;
          if ( (unsigned __int16)(v30 - 65) > 0x19u )
            v32 = *v26;
          if ( v31 == 95 )
            v31 = 45;
          if ( v32 == 95 )
            v32 = 45;
          if ( v31 != v32 )
            goto LABEL_16;
          --v25;
          ++v27;
          ++v26;
          if ( v25 <= 0 )
          {
            v29 = *v27;
            break;
          }
        }
        if ( !v29 && !*v26 )
        {
          if ( (unsigned int)IsDefaultVersion(v18) )
          {
            SortNode = (PVOID)g_pSystemDefaultSort;
            if ( g_pSystemDefaultSort )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v41,
                       cchCount2,
                       0LL,
                       v13);
            v36 = gpSysLocHashN;
            if ( !gpSysLocHashN )
            {
              SetupSystemLocaleHashNode(0LL);
              v36 = gpSysLocHashN;
            }
            v37 = DefaultSortVersion(v34, v33, v35);
            SortNode = GetSortNode(*(unsigned __int16 **)(v36 + 24), v37, 0LL);
            g_pSystemDefaultSort = (__int64)SortNode;
            if ( SortNode )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v41,
                       cchCount2,
                       0LL,
                       v13);
            SortNode = (PVOID)GetInvariantSort(v38);
            g_pSystemDefaultSort = (__int64)SortNode;
LABEL_19:
            if ( SortNode )
              return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode
                      + 30))(
                       SortNode,
                       dwCmpFlags ^ 0x8000000,
                       lpString1,
                       (unsigned int)cchCount1,
                       v41,
                       cchCount2,
                       0LL,
                       v13);
LABEL_49:
            SetLastError_0(0x57u);
            return v12;
          }
          v39 = gpSysLocHashN;
          if ( !gpSysLocHashN )
          {
            SetupSystemLocaleHashNode(0LL);
            v39 = gpSysLocHashN;
          }
          v11 = *(unsigned __int16 **)(v39 + 24);
        }
      }
    }
    else
    {
      v22 = v18[1];
      if ( ((v22 ^ *(_DWORD *)(DefaultSortVersion(v16, v15, v17) + 4)) & 0xFFFFFF00) == 0 )
      {
        SortNode = (PVOID)g_pInvariantSort;
        Context[0] = (PVOID)g_pInvariantSort;
        if ( g_pInvariantSort )
          return (*((__int64 (__fastcall **)(PVOID, _QWORD, PCNZWCH, _QWORD, PCNZWCH, int, _QWORD, __int64))SortNode + 30))(
                   SortNode,
                   dwCmpFlags ^ 0x8000000,
                   lpString1,
                   (unsigned int)cchCount1,
                   v41,
                   cchCount2,
                   0LL,
                   v13);
        RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, Context);
        SortNode = Context[0];
        goto LABEL_19;
      }
    }
LABEL_16:
    SortNode = (PVOID)FindSortHashNode(v11, v18, 0LL);
    if ( !SortNode )
      SortNode = (PVOID)MakeSortHashNode(v11);
    v13 = *(_QWORD *)&LocaleName.Length;
    goto LABEL_19;
  }
LABEL_44:
  SetLastError_0(0x57u);
  return 0;
}
