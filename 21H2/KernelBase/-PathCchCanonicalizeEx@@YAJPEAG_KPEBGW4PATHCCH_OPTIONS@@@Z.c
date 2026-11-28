/*
 * XREFs of ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800304A0
 * Callers:
 *     PathCchCanonicalizeEx @ 0x18002FFB0 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x180030060 (PathCchCombineEx.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18007381C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCanonicalize @ 0x180079EA0 (PathCchCanonicalize.c)
 *     PathCanonicalizeW @ 0x18008E6F0 (PathCanonicalizeW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180026B80 (GetModuleHandleW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x1800327E8 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     GetProcAddress @ 0x180033080 (GetProcAddress.c)
 *     PathCchIsRoot @ 0x180034F00 (PathCchIsRoot.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18006FB7C (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 *     ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800E6FC0 (-MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800E6FDC (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeEx(
        char *pszDest,
        size_t cchDest,
        const unsigned __int16 *a3,
        enum PATHCCH_OPTIONS a4)
{
  __int64 v6; // rcx
  int v9; // r14d
  __int64 v10; // r8
  size_t v11; // r8
  char *v12; // r9
  __int16 v13; // ax
  __int64 v14; // rdx
  bool v15; // zf
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  enum PATHCCH_OPTIONS v17; // eax
  unsigned __int64 v18; // r10
  __int64 v19; // rdx
  size_t v20; // r13
  const unsigned __int16 *v21; // rdi
  unsigned __int16 *v22; // r15
  char v23; // bl
  char v24; // cl
  unsigned __int64 v25; // rbx
  int v26; // ecx
  unsigned __int64 v27; // rdx
  wchar_t *v28; // rax
  wchar_t *v29; // rbx
  unsigned __int64 v30; // r11
  unsigned __int16 *v31; // rdx
  unsigned __int64 v32; // rax
  __int64 v33; // r8
  unsigned __int16 v34; // cx
  unsigned __int16 *v35; // rax
  __int64 v36; // rax
  wchar_t *v37; // rcx
  wchar_t *v38; // r11
  int v39; // r10d
  wchar_t *v40; // r9
  const wchar_t *v41; // r8
  int v42; // ecx
  int v43; // edx
  int v44; // ecx
  int v46; // ebx
  const wchar_t *v47; // r10
  const unsigned __int16 *v48; // r11
  int v49; // ecx
  int v50; // r8d
  int v51; // ecx
  int v52; // r9d
  char *v53; // rcx
  size_t v54; // rdx
  signed __int64 v55; // r9
  __int16 v56; // ax
  HMODULE ModuleHandleW; // rax
  int v58; // eax
  const unsigned __int16 *v59; // r8
  unsigned __int64 v60; // rdx
  unsigned __int16 *v61; // rcx
  size_t v62; // r10
  int v63; // eax
  unsigned __int64 v64; // rdx
  char *i; // rcx
  __int16 v66; // ax
  char *v67; // rax
  const WCHAR *v68; // r8
  __int64 v69; // rax
  size_t v70; // rcx
  unsigned __int16 *j; // rdx
  unsigned __int16 *v72; // rax
  unsigned __int16 v73; // ax
  int v74; // eax
  unsigned __int64 v75; // rcx
  signed __int64 v76; // r10
  wchar_t v77; // ax
  STRSAFE_LPWSTR v78; // rax
  wchar_t *v79; // rcx
  unsigned int v80; // [rsp+28h] [rbp-58h]
  unsigned int v81; // [rsp+30h] [rbp-50h]
  enum PATHCCH_OPTIONS v82; // [rsp+40h] [rbp-40h]
  int v83; // [rsp+44h] [rbp-3Ch]
  unsigned __int16 *v84; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v85; // [rsp+50h] [rbp-30h]
  unsigned __int64 v86; // [rsp+58h] [rbp-28h] BYREF
  __int64 v87; // [rsp+60h] [rbp-20h]
  _BOOL8 v88; // [rsp+68h] [rbp-18h]
  int v89; // [rsp+70h] [rbp-10h]

  v6 = 2147483646LL;
  v9 = 0;
  v10 = 2147942487LL;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v9 = -2147024809;
  if ( v9 < 0 )
  {
    if ( cchDest )
      *(_WORD *)pszDest = 0;
  }
  else
  {
    v11 = cchDest;
    v12 = pszDest;
    v9 = 0;
    if ( !cchDest )
      goto LABEL_148;
    v6 = 2147483646 - cchDest;
    while ( v6 + v11 )
    {
      v13 = *(_WORD *)&v12[(char *)&word_1801E9634 - pszDest];
      if ( !v13 )
        break;
      *(_WORD *)v12 = v13;
      v12 += 2;
      if ( !--v11 )
        goto LABEL_148;
    }
    if ( !v11 )
    {
LABEL_148:
      v12 -= 2;
      v9 = -2147024774;
    }
    *(_WORD *)v12 = 0;
    v10 = 2147942487LL;
  }
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( cchDest > 0x8000 )
    return 2147942487LL;
  v14 = a4 & 6;
  if ( (a4 & 1) == 0 )
  {
LABEL_101:
    v15 = (_DWORD)v14 == 0;
    goto LABEL_14;
  }
  v15 = (_DWORD)v14 == 0;
  if ( (a4 & 6) != 0 )
  {
    v6 = a4 & 6;
    if ( ((v6 - 1) & (unsigned __int8)v6) == 0 )
      goto LABEL_101;
    return 2147942487LL;
  }
LABEL_14:
  LOBYTE(v6) = !v15;
  if ( !v15 && (a4 & 1) == 0 )
    return 2147942487LL;
  if ( (a4 & 0x11) != 0 )
  {
    v6 = a4 & 0x11;
    if ( ((v6 - 1) & v6) != 0 )
      return 2147942487LL;
  }
  if ( (a4 & 7) == 1 )
  {
    RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
    if ( (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled
       || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
           RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
           (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) != 0))
      && ((unsigned __int8 (__fastcall *)(__int64, __int64, __int64))RtlAreLongPathsEnabled)(v6, v14, v10) )
    {
      a4 |= 2u;
    }
    else
    {
      a4 |= 4u;
    }
  }
  v84 = 0LL;
  v87 = 0LL;
  v17 = a4 & 0xFFFFFFF8;
  LODWORD(v88) = 0;
  v18 = 0x8000LL;
  if ( cchDest > 0x104 )
    v17 = a4;
  v82 = v17;
  v89 = v17 & 0x11;
  if ( (v17 & 0x11) == 0 )
    v18 = 260LL;
  v19 = 0LL;
  if ( cchDest < v18 )
    v18 = cchDest;
  v15 = *a3 == 92;
  v85 = v18;
  v20 = v18;
  v86 = v18;
  if ( v15 && a3[1] == 92 )
  {
    if ( a3[2] == 63 )
    {
      v46 = 5;
      v47 = L"\\UNC\\";
      v48 = a3 + 3;
      do
      {
        v49 = *v48++;
        ++v47;
        v50 = v49 + 32;
        if ( (unsigned int)(v49 - 65) > 0x19 )
          v50 = v49;
        v51 = *(v47 - 1);
        v52 = v51 + 32;
        if ( (unsigned int)(v51 - 65) > 0x19 )
          v52 = *(v47 - 1);
        --v46;
      }
      while ( v46 && v50 && v50 == v52 );
      if ( v50 == v52 )
      {
        v19 = 8LL;
        LODWORD(v88) = 1;
      }
    }
    else
    {
      v88 = !PathIsVolumeGUIDWorker(a3);
      v19 = 2 * v88;
    }
    v17 = v82;
  }
  if ( v88 )
  {
    v21 = &a3[v19];
    if ( MayNeedExtendedLengthPrefix(v17) )
    {
      v87 = 6LL;
      v63 = StringCchCopyExW((STRSAFE_LPWSTR)pszDest, v62, L"\\\\?\\UNC\\", &v84, &v86, v80);
    }
    else
    {
      v63 = StringCchCopyExW((STRSAFE_LPWSTR)pszDest, v62, L"\\\\", &v84, &v86, v80);
    }
    v20 = v86;
    v9 = v63;
    v22 = v84;
    goto LABEL_104;
  }
  v84 = (unsigned __int16 *)pszDest;
  v21 = a3;
  v22 = (unsigned __int16 *)pszDest;
  if ( !wcsncmp(a3, L"\\\\?\\", 4uLL) )
  {
    if ( iswalpha(a3[4]) && a3[5] == 58 )
    {
      v21 = a3 + 4;
      goto LABEL_32;
    }
LABEL_104:
    v23 = v82;
    goto LABEL_34;
  }
  if ( !iswalpha(*a3) || a3[1] != 58 )
    goto LABEL_104;
LABEL_32:
  v23 = v82;
  if ( (v82 & 5) == 5 || (v82 & 0x10) != 0 )
  {
    v87 = 4LL;
    v58 = StringCchCopyExW((STRSAFE_LPWSTR)pszDest, v20, L"\\\\?\\", &v84, &v86, v80);
    v20 = v86;
    v9 = v58;
    v22 = v84;
  }
LABEL_34:
  v24 = v23;
  v25 = v85;
  v26 = v24 & 5;
  v83 = v26;
  if ( v26 == 5 && v87 && v85 <= v87 + 260 )
  {
    v84 = (unsigned __int16 *)pszDest;
    v21 = a3;
    if ( v85 > 0x104 )
      v25 = 260LL;
    v85 = v25;
    v9 = 0;
    v86 = v25;
    v20 = v25;
    v87 = 0LL;
    v22 = (unsigned __int16 *)pszDest;
    if ( v25 - 1 > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( v25 )
        *(_WORD *)pszDest = 0;
    }
    else
    {
      v64 = v25;
      for ( i = pszDest; v64; --v64 )
      {
        if ( !(2147483646 - v25 + v64) )
          break;
        v66 = *(_WORD *)&i[(char *)&word_1801E9634 - pszDest];
        if ( !v66 )
          break;
        *(_WORD *)i = v66;
        i += 2;
      }
      v67 = i - 2;
      v9 = -2147024774;
      if ( v64 )
      {
        v67 = i;
        v9 = 0;
      }
      v26 = 5;
      *(_WORD *)v67 = 0;
    }
  }
  v27 = -1LL;
  if ( v9 >= 0 )
  {
    while ( 1 )
    {
      if ( !*v21 )
      {
LABEL_60:
        v26 = v83;
        v25 = v85;
        v27 = -1LL;
        goto LABEL_61;
      }
      v28 = wcschr(v21, 0x5Cu);
      v29 = v28;
      if ( v28 )
      {
        v30 = v28 - v21;
      }
      else
      {
        v30 = -1LL;
        do
          ++v30;
        while ( v21[v30] );
      }
      if ( v30 > 0x100 && !v89 || v30 >= 0x8000 )
      {
        v9 = -2147024690;
        goto LABEL_60;
      }
      switch ( v30 )
      {
        case 1uLL:
          if ( *v21 == 46 )
          {
            if ( v28 )
            {
              v21 = v28 + 1;
            }
            else
            {
              ++v21;
              if ( v22 > (unsigned __int16 *)pszDest && !PathCchIsRoot((PCWSTR)pszDest) )
              {
                --v22;
                ++v20;
                v84 = v22;
                v9 = 0;
                v86 = v20;
                if ( v20 - 1 > 0x7FFFFFFE )
                  v9 = -2147024809;
                if ( v9 < 0 )
                {
                  if ( v20 )
                    *v22 = 0;
                }
                else
                {
                  v68 = &word_1801E9634;
                  v69 = 2147483646LL;
                  v70 = v20;
                  for ( j = v22; v70; --v70 )
                  {
                    if ( !v69 )
                      break;
                    if ( !*v68 )
                      break;
                    *j++ = *v68++;
                    --v69;
                  }
                  v72 = j - 1;
                  v9 = -2147024774;
                  if ( v70 )
                  {
                    v72 = j;
                    v9 = 0;
                  }
                  *v72 = 0;
                }
              }
            }
            goto LABEL_59;
          }
          break;
        case 2uLL:
          if ( *v21 == 46 && v21[1] == 46 )
          {
            if ( v22 <= (unsigned __int16 *)pszDest || PathCchIsRoot((PCWSTR)pszDest) )
            {
              if ( v29 )
              {
                v21 = v29 + 1;
                goto LABEL_59;
              }
            }
            else
            {
              if ( pszDest >= (char *)--v22 )
              {
LABEL_188:
                v22 = 0LL;
              }
              else
              {
                while ( *--v22 != 92 )
                {
                  if ( pszDest >= (char *)v22 )
                    goto LABEL_188;
                }
              }
              v20 = v85;
              v84 = v22;
              if ( v22 )
              {
                v53 = (char *)v22;
                v20 = v85 - (((char *)v22 - pszDest) >> 1);
              }
              else
              {
                v22 = (unsigned __int16 *)pszDest;
                v84 = (unsigned __int16 *)pszDest;
                v53 = pszDest;
              }
              v86 = v20;
              v9 = 0;
              if ( v20 - 1 > 0x7FFFFFFE )
                v9 = -2147024809;
              if ( v9 < 0 )
              {
                if ( v20 )
                  goto LABEL_133;
              }
              else
              {
                v54 = v20;
                v9 = 0;
                if ( !v20 )
                  goto LABEL_190;
                v55 = (char *)&word_1801E9634 - v53;
                while ( 2147483646 - v20 + v54 )
                {
                  v56 = *(_WORD *)&v53[v55];
                  if ( !v56 )
                    break;
                  *(_WORD *)v53 = v56;
                  v53 += 2;
                  if ( !--v54 )
                    goto LABEL_190;
                }
                if ( !v54 )
                {
LABEL_190:
                  v53 -= 2;
                  v9 = -2147024774;
                }
LABEL_133:
                *(_WORD *)v53 = 0;
              }
            }
            v21 += 2;
            goto LABEL_59;
          }
          break;
        case 0uLL:
          v30 = *v21 == 92;
          break;
      }
      v9 = 0;
      if ( v20 - 1 > 0x7FFFFFFE )
        v9 = -2147024809;
      if ( v9 < 0 )
        break;
      v31 = v22;
      v32 = v20;
      v9 = 0;
      if ( v20 )
      {
        v9 = 0;
        v33 = 0LL;
        while ( v30 - v20 + v32 )
        {
          v34 = *(unsigned __int16 *)((char *)v31 + (char *)v21 - (char *)v22);
          if ( !v34 )
            break;
          *v31 = v34;
          ++v33;
          ++v31;
          if ( !--v32 )
            goto LABEL_200;
        }
        if ( v32 )
          goto LABEL_55;
LABEL_200:
        --v31;
        v9 = -2147024774;
        --v33;
LABEL_55:
        *v31 = 0;
        v32 = v20 - v33;
        v31 = &v22[v33];
LABEL_56:
        v22 = v31;
        v84 = v31;
        v20 = v32;
        v86 = v32;
LABEL_57:
        if ( v9 == -2147024774 && v30 == 1 && *v21 == 92 )
        {
          v73 = v21[1];
          if ( !v73 || v73 == 46 && !v21[2] )
          {
            v9 = 0;
            goto LABEL_60;
          }
          if ( v20 == 1 && v73 == 46 && v21[2] == 46 )
          {
            *v22 = 0;
            v20 = 0LL;
            ++v22;
            v86 = 0LL;
            v84 = v22;
            v9 = 0;
          }
        }
        goto LABEL_58;
      }
      if ( !v30 || !*v21 )
        goto LABEL_56;
      if ( v22 )
      {
        v9 = -2147024774;
        goto LABEL_56;
      }
      v9 = -2147024809;
LABEL_58:
      v21 += v30;
LABEL_59:
      if ( v9 < 0 )
        goto LABEL_60;
    }
    if ( v20 )
      *v22 = 0;
    goto LABEL_57;
  }
LABEL_61:
  if ( (v82 & 0x20) != 0 && v22 > (unsigned __int16 *)pszDest && *(v22 - 1) != 92 )
  {
    v74 = StringCchCopyNExW(v22, v20, L"\\", 1uLL, &v84, &v86, v81);
    v26 = v83;
    v22 = v84;
    v9 = v74;
    v27 = -1LL;
  }
  if ( v9 < 0 )
  {
    if ( v25 - 1 > 0x7FFFFFFE )
    {
      if ( v25 )
        *(_WORD *)pszDest = 0;
    }
    else
    {
      v75 = v25;
      v76 = (char *)&word_1801E9634 - pszDest;
      do
      {
        if ( !(2147483646 - v25 + v75) )
          break;
        v77 = *(_WORD *)&pszDest[v76];
        if ( !v77 )
          break;
        *(_WORD *)pszDest = v77;
        pszDest += 2;
        --v75;
      }
      while ( v75 );
      v78 = (STRSAFE_LPWSTR)(pszDest - 2);
      if ( v75 )
        v78 = (STRSAFE_LPWSTR)pszDest;
      *v78 = 0;
    }
    if ( v9 != -2147024774 )
      return (unsigned int)v9;
    if ( (v82 & 1) != 0 )
    {
      if ( v25 == 0x8000 )
        return (unsigned int)-2147024690;
    }
    else if ( v25 == 260 )
    {
      return (unsigned int)-2147024690;
    }
    return (unsigned int)v9;
  }
  if ( (v82 & 0x18) == 0 )
  {
    if ( v22 > (unsigned __int16 *)pszDest )
    {
      v35 = v22 - 1;
      if ( *(v22 - 1) == 46 )
      {
        v79 = v22 - 1;
        while ( v79 != (wchar_t *)pszDest )
        {
          v79 = v35 - 1;
          if ( *(v35 - 1) != 42 )
          {
            *v35-- = 0;
            if ( *v79 == 46 )
              continue;
          }
          goto LABEL_66;
        }
        *v35 = 0;
      }
    }
LABEL_66:
    v36 = -1LL;
    do
      v15 = *(_WORD *)&pszDest[2 * v36++ + 2] == 0;
    while ( !v15 );
    v37 = (wchar_t *)&pszDest[2 * v36];
    if ( v37 < (wchar_t *)pszDest + 7 )
    {
LABEL_78:
      v26 = v83;
    }
    else
    {
      v38 = v37 - 7;
      v39 = 7;
      v40 = v37 - 7;
      v41 = L"::$DATA";
      while ( 1 )
      {
        v42 = *v40++;
        ++v41;
        v43 = v42 + 32;
        if ( (unsigned int)(v42 - 65) > 0x19 )
          v43 = v42;
        v44 = *(v41 - 1);
        if ( (unsigned __int16)(v44 - 65) <= 0x19u )
          v44 += 32;
        if ( !--v39 || !v43 )
          break;
        if ( v43 != v44 )
        {
          v27 = -1LL;
          goto LABEL_78;
        }
      }
      v15 = v43 == v44;
      v26 = v83;
      v27 = -1LL;
      if ( v15 )
        *v38 = 0;
    }
  }
  if ( v87 && v26 == 5 )
  {
    do
      ++v27;
    while ( *(_WORD *)&pszDest[2 * v87 + 2 * v27] );
    if ( v27 < 0x104 )
    {
      if ( v88 )
      {
        v59 = (const unsigned __int16 *)(pszDest + 16);
        v60 = v25 - 2;
        v61 = (unsigned __int16 *)(pszDest + 4);
      }
      else
      {
        v59 = (const unsigned __int16 *)(pszDest + 8);
        v60 = v25;
        v61 = (unsigned __int16 *)pszDest;
      }
      StringCchCopyW(v61, v60, v59);
    }
  }
  if ( v25 > 1 && !*(_WORD *)pszDest )
    *(_DWORD *)pszDest = 92;
  if ( v25 > 3 && *((_WORD *)pszDest + 1) == 58 && !*((_WORD *)pszDest + 2) )
    *((_DWORD *)pszDest + 1) = 92;
  return 0LL;
}
