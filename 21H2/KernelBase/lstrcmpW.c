/*
 * XREFs of lstrcmpW @ 0x18001B840
 * Callers:
 *     <none>
 * Callees:
 *     GetLocHashNode @ 0x18001270C (GetLocHashNode.c)
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18001B3A0 (GetCurrentNlsCache.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18001C5D0 (DefaultSortVersion.c)
 *     GetInvariantSort @ 0x18001FD04 (GetInvariantSort.c)
 *     MakeSortHashNode @ 0x180037EE8 (MakeSortHashNode.c)
 *     IsMinwinVersion @ 0x180038038 (IsMinwinVersion.c)
 *     SetupSystemLocaleHashNode @ 0x180048AD8 (SetupSystemLocaleHashNode.c)
 *     IsTransientLcid @ 0x18007BD10 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 *     IsDefaultVersion @ 0x1800F8748 (IsDefaultVersion.c)
 */

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  HANDLE LocHashNode; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int16 *v8; // rsi
  int v9; // r14d
  _DWORD *v10; // rax
  _DWORD *v11; // rbp
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  unsigned __int16 *v15; // rcx
  int i; // r8d
  unsigned __int16 v17; // dx
  int v18; // eax
  int v19; // edx
  __int64 v20; // rbx
  int v21; // r8d
  __int16 *v22; // r9
  __int16 *v23; // rdx
  __int16 v24; // cx
  __int16 v25; // ax
  __int16 v26; // r10
  __int16 v27; // r11
  __int16 v28; // cx
  int v29; // eax
  __int64 InvariantSort; // rax
  int v32; // r10d
  const wchar_t *v33; // r8
  __int16 *v34; // rdx
  __int16 v35; // cx
  __int16 v36; // ax
  wchar_t v37; // r11
  __int16 v38; // r9
  __int16 v39; // cx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rax
  signed __int64 v46; // r12
  WCHAR v47; // ax

  LocHashNode = GetCurrentNlsCache()[2];
  if ( !LocHashNode
    && (LocHashNode = (HANDLE)GetLocHashNode(0x400u, 0)) == 0LL
    && (!(unsigned int)IsTransientLcid(1024LL) || (LocHashNode = GetCurrentNlsCache()[2]) == 0LL)
    || (v8 = (unsigned __int16 *)*((_QWORD *)LocHashNode + 3)) == 0LL )
  {
    v9 = 0;
    goto LABEL_50;
  }
  v9 = 0;
  v10 = (_DWORD *)DefaultSortVersion(v6, v5, v7);
  v11 = v10;
  if ( *v10 < 0x20u )
    v12 = &NLS_GUID_NULL;
  else
    v12 = (__int64 *)(v10 + 4);
  v13 = *v12 - NLS_GUID_NULL;
  if ( !v13 )
    v13 = v12[1];
  if ( v13 )
  {
    v8 = 0LL;
    if ( (unsigned int)(v11[1] - 393728) <= 0xFEF9FDFF || (unsigned int)IsMinwinVersion(v11) )
      goto LABEL_84;
    SetLastError_0(0x57u);
LABEL_50:
    SetLastError_0(0x57u);
    goto LABEL_43;
  }
  if ( !*v8 )
  {
    if ( (unsigned int)IsDefaultVersion(v11) )
    {
      InvariantSort = GetInvariantSort();
      goto LABEL_40;
    }
LABEL_10:
    if ( v8 )
    {
      v14 = 12;
      v15 = v8;
      for ( i = 10; *v15; v14 = v19 ^ v18 )
      {
        if ( !i )
          break;
        v17 = *v15;
        v18 = 2 * v14;
        if ( *v15 == 45 || v17 == 95 )
          v19 = i;
        else
          v19 = v17 & 0xDF;
        ++v15;
        --i;
      }
      v20 = g_pSortHash[(((unsigned __int8)BYTE1(v11[1]) ^ (unsigned __int8)v14)
                       + ((unsigned __int16)((v11[1] >> 8) ^ v14) >> 8)) & 0x7F];
      if ( v20 )
      {
        while ( 1 )
        {
          if ( (v11[1] & 0xFFFFFF00) == (*(_DWORD *)(v20 + 216) & 0xFFFFFF00) )
          {
            v21 = 85;
            v22 = (__int16 *)(v20 + 16);
            v23 = (__int16 *)v8;
            while ( 1 )
            {
              v24 = *v23;
              v25 = *v23;
              if ( !*v23 )
                break;
              v26 = *v22;
              if ( !*v22 )
                break;
              v27 = v24 | 0x20;
              if ( (unsigned __int16)(v24 - 65) > 0x19u )
                v27 = *v23;
              v28 = v26 | 0x20;
              if ( (unsigned __int16)(v26 - 65) > 0x19u )
                v28 = *v22;
              if ( v27 == 95 )
                v27 = 45;
              if ( v28 == 95 )
                v28 = 45;
              if ( v27 != v28 )
                goto LABEL_82;
              --v21;
              ++v23;
              ++v22;
              if ( v21 <= 0 )
              {
                v25 = *v23;
                break;
              }
            }
            if ( !v25 && !*v22 )
              break;
          }
LABEL_82:
          v20 = *(_QWORD *)(v20 + 8);
          if ( !v20 )
            goto LABEL_36;
        }
      }
      goto LABEL_36;
    }
LABEL_84:
    v20 = g_pSortGuidHash[((unsigned __int8)v11[4] ^ (unsigned __int8)BYTE1(v11[1])) & 0x7F];
    if ( !v20 )
    {
LABEL_39:
      InvariantSort = MakeSortHashNode(v8);
LABEL_40:
      v20 = InvariantSort;
      goto LABEL_41;
    }
    do
    {
      if ( (v11[1] & 0xFFFFFF00) == (*(_DWORD *)(v20 + 216) & 0xFFFFFF00) )
      {
        v45 = *((_QWORD *)v11 + 2) - *(_QWORD *)(v20 + 200);
        if ( !v45 )
          v45 = *((_QWORD *)v11 + 3) - *(_QWORD *)(v20 + 208);
        if ( !v45 )
          break;
      }
      v20 = *(_QWORD *)(v20 + 192);
    }
    while ( v20 );
LABEL_36:
    if ( v20 )
      goto LABEL_37;
    goto LABEL_39;
  }
  if ( *v8 != 33 )
    goto LABEL_10;
  v32 = 85;
  v33 = L"!x-sys-default-locale";
  v34 = (__int16 *)v8;
  while ( 1 )
  {
    v35 = *v34;
    v36 = *v34;
    if ( !*v34 )
      break;
    v37 = *v33;
    if ( !*v33 )
      break;
    v38 = v35 | 0x20;
    if ( (unsigned __int16)(v35 - 65) > 0x19u )
      v38 = *v34;
    v39 = v37 | 0x20;
    if ( (unsigned __int16)(v37 - 65) > 0x19u )
      v39 = *v33;
    if ( v38 == 95 )
      v38 = 45;
    if ( v39 == 95 )
      v39 = 45;
    if ( v38 != v39 )
      goto LABEL_10;
    --v32;
    ++v34;
    ++v33;
    if ( v32 <= 0 )
    {
      v36 = *v34;
      break;
    }
  }
  if ( v36 || *v33 )
    goto LABEL_10;
  if ( !(unsigned int)IsDefaultVersion(v11) )
  {
    v44 = gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      v44 = gpSysLocHashN;
    }
    v8 = *(unsigned __int16 **)(v44 + 24);
    goto LABEL_10;
  }
  v20 = g_pSystemDefaultSort;
  if ( g_pSystemDefaultSort )
    goto LABEL_37;
  v43 = gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v43 = gpSysLocHashN;
  }
  DefaultSortVersion(v41, v40, v42);
  g_pSystemDefaultSort = GetSortNode(*(unsigned __int16 **)(v43 + 24));
  v20 = g_pSystemDefaultSort;
  if ( !g_pSystemDefaultSort )
  {
    InvariantSort = GetInvariantSort();
    g_pSystemDefaultSort = InvariantSort;
    goto LABEL_40;
  }
LABEL_41:
  if ( !v20 )
    goto LABEL_50;
LABEL_37:
  v29 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(v20 + 240))(
          v20,
          0x8000000LL,
          lpString1,
          0xFFFFFFFFLL,
          lpString2,
          -1,
          0LL,
          0LL);
  if ( v29 )
    return v29 - 2;
LABEL_43:
  v29 = CompareStringW(0x800u, 0, lpString1, -1, lpString2, -1);
  if ( v29 )
    return v29 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v46 = (char *)lpString2 - (char *)lpString1;
  while ( 1 )
  {
    v47 = *lpString1;
    if ( *lpString1 != *(LPCWSTR)((char *)lpString1 + v46) )
      break;
    ++lpString1;
    if ( !v47 )
      return v9;
  }
  return v47 < *(LPCWSTR)((char *)lpString1 + v46) ? -1 : 1;
}
