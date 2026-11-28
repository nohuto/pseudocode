/*
 * XREFs of SHPrivateExtractIcons @ 0x1800AD6B0
 * Callers:
 *     SHDefExtractIconW @ 0x180065BD0 (SHDefExtractIconW.c)
 *     ExtractIconExW @ 0x1800AD530 (ExtractIconExW.c)
 *     ExtractAssociatedIconExW @ 0x1801D3FB0 (ExtractAssociatedIconExW.c)
 *     ExtractIconW @ 0x1801D4400 (ExtractIconW.c)
 *     SHExtractIconsW @ 0x1801D4860 (SHExtractIconsW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802897AC (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     McTemplateU0zddd_EtwEventWriteTransfer @ 0x1801D4798 (McTemplateU0zddd_EtwEventWriteTransfer.c)
 *     CreateSmallerIcon @ 0x18057C180 (CreateSmallerIcon.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        char *szFileName,
        int a2,
        unsigned int a3,
        int a4,
        HICON *phicon,
        UINT *a6,
        UINT a7,
        UINT a8,
        char a9)
{
  unsigned __int64 v9; // r12
  __int64 nIcons; // r13
  unsigned int v13; // r9d
  signed int v14; // r15d
  UINT *v15; // rcx
  HICON *v16; // rax
  __int64 v17; // r10
  __int64 v18; // rdx
  signed __int64 v19; // rbx
  WCHAR *v20; // rax
  WCHAR v21; // cx
  int v22; // ebx
  HICON *v23; // rcx
  int v24; // esi
  unsigned int v25; // edx
  HICON *v26; // rcx
  int v27; // edi
  unsigned int v28; // edx
  int v29; // ecx
  UINT flags; // r14d
  int v31; // edi
  UINT *piconid; // rbx
  int v33; // esi
  HICON *v35; // rdx
  unsigned __int16 v36; // ax
  HICON *v37; // rdx
  unsigned int v38; // r10d
  unsigned __int16 v39; // cx
  unsigned int v40; // esi
  unsigned int v41; // ebx
  HICON *v42; // r14
  char *v43; // rdi
  UINT v44; // ebx
  unsigned __int64 v45; // r12
  UINT IconsW; // eax
  UINT *v47; // rax
  HICON *v48; // rbx
  UINT *v49; // r12
  int SmallerIcon; // eax
  int v51; // edx
  int v52; // ecx
  char v53; // al
  int v54; // ecx
  HICON v55; // rax
  int cyIcon; // [rsp+40h] [rbp-C0h]
  int cxIcon; // [rsp+48h] [rbp-B8h]
  __int16 v59; // [rsp+60h] [rbp-A0h]
  HICON hIcon[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR szFileNamea[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+290h] [rbp+190h] BYREF

  v9 = a3;
  cxIcon = a3;
  cyIcon = a4;
  memset_0(szFileNamea, 0, 0x208uLL);
  nIcons = a7;
  v13 = 0;
  v14 = -1;
  if ( a7 )
  {
    v15 = a6;
    v16 = phicon;
    v17 = a7;
    do
    {
      if ( phicon )
        *v16 = 0LL;
      if ( a6 )
        *v15 = -1;
      ++v16;
      ++v15;
      --v17;
    }
    while ( v17 );
  }
  if ( phicon )
  {
    if ( (a9 & 1) != 0 )
    {
      v18 = 260LL;
      v19 = szFileName - (char *)szFileNamea;
      v20 = szFileNamea;
      while ( v18 != -2147483386 )
      {
        v21 = *(WCHAR *)((char *)v20 + v19);
        if ( !v21 )
          break;
        *v20++ = v21;
        if ( !--v18 )
        {
          --v20;
          break;
        }
      }
      *v20 = 0;
    }
    else
    {
      SHExpandEnvironmentStringsW(szFileName, FileName, 260LL);
      if ( !SearchPathW(0LL, FileName, 0LL, 0x104u, szFileNamea, 0LL) )
        return v14;
      v13 = 0;
    }
    v22 = (unsigned __int16)v9;
    v23 = hIcon;
    v24 = (unsigned __int16)v9;
    hIcon[0] = (HICON)0x2000000010LL;
    v25 = 0;
    hIcon[1] = (HICON)0x10000000030LL;
    while ( (unsigned int)(unsigned __int16)v9 > *(_DWORD *)v23 )
    {
      ++v25;
      v23 = (HICON *)((char *)v23 + 4);
      if ( v25 >= 4 )
        goto LABEL_19;
    }
    v24 = *(_DWORD *)v23;
LABEL_19:
    v26 = hIcon;
    v27 = (unsigned __int16)a4;
    hIcon[0] = (HICON)0x2000000010LL;
    v28 = 0;
    hIcon[1] = (HICON)0x10000000030LL;
    while ( (unsigned int)(unsigned __int16)a4 > *(_DWORD *)v26 )
    {
      ++v28;
      v26 = (HICON *)((char *)v26 + 4);
      if ( v28 >= 4 )
        goto LABEL_22;
    }
    v27 = *(_DWORD *)v26;
LABEL_22:
    if ( a7 != 2 )
      goto LABEL_23;
    hIcon[0] = (HICON)0x2000000010LL;
    v35 = hIcon;
    v36 = WORD1(v9);
    hIcon[1] = (HICON)0x10000000030LL;
    while ( (unsigned int)WORD1(v9) > *(_DWORD *)v35 )
    {
      ++v13;
      v35 = (HICON *)((char *)v35 + 4);
      if ( v13 >= 4 )
        goto LABEL_45;
    }
    v36 = *(_DWORD *)v35;
LABEL_45:
    v37 = hIcon;
    hIcon[0] = (HICON)0x2000000010LL;
    v24 = (unsigned __int16)v24 | (v36 << 16);
    hIcon[1] = (HICON)0x10000000030LL;
    v38 = 0;
    v39 = HIWORD(a4);
    while ( (unsigned int)HIWORD(a4) > *(_DWORD *)v37 )
    {
      ++v38;
      v37 = (HICON *)((char *)v37 + 4);
      if ( v38 >= 4 )
        goto LABEL_48;
    }
    v39 = *(_DWORD *)v37;
LABEL_48:
    v27 = (unsigned __int16)v27 | (v39 << 16);
    if ( (_DWORD)v9 && !WORD1(v9) )
    {
      v9 = (unsigned __int16)v9;
      LODWORD(v9) = (unsigned __int16)v9 | 0x100000;
      cxIcon = v22 | 0x100000;
    }
    if ( a4 && !HIWORD(a4) )
    {
      v29 = (unsigned __int16)a4 | 0x100000;
      cyIcon = v29;
    }
    else
    {
LABEL_23:
      v29 = cyIcon;
    }
    flags = a8;
    if ( !(_DWORD)v9 || !v29 || a7 > 2 || v24 == (_DWORD)v9 && v27 == v29 )
      goto LABEL_29;
    v44 = 1;
    v45 = v9 >> 16;
    v59 = v45;
    if ( (_WORD)v45 )
      v44 = a7;
    IconsW = PrivateExtractIconsW(szFileNamea, a2, cxIcon, v29, phicon, a6, v44, a8 | 0x10000);
    if ( v44 == IconsW )
    {
      LODWORD(v9) = cxIcon;
      v14 = IconsW;
LABEL_29:
      v31 = cyIcon;
      piconid = a6;
      v33 = a2;
LABEL_30:
      if ( !*phicon )
        v14 = PrivateExtractIconsW(szFileNamea, v33, v9, v31, phicon, piconid, nIcons, flags);
      if ( v14 > 0
        && v14 <= (unsigned int)nIcons
        && g_dwThreadExtracting == GetCurrentThreadId()
        && !g_fPausedExtracting )
      {
        v40 = 0;
        v41 = g_ieh;
        v42 = phicon;
        do
        {
          if ( v41 >= 4 )
            break;
          if ( *v42 )
          {
            v43 = (char *)&g_rgeh + 536 * v41;
            if ( (int)StringCchCopyW(v43 + 8, 260LL, (char *)szFileNamea) >= 0 )
            {
              *(_QWORD *)v43 = *v42;
              v41 = ((_BYTE)v41 + 1) & 3;
              *((_DWORD *)v43 + 132) = a2;
              g_ieh = v41;
              *((_DWORD *)v43 + 133) = 0;
            }
          }
          ++v40;
          ++v42;
        }
        while ( v40 < v14 );
      }
      return v14;
    }
    *(_OWORD *)hIcon = 0LL;
    if ( a7 )
    {
      v47 = a6;
      v48 = phicon;
      v49 = a6;
      do
      {
        if ( *v48 )
        {
          DestroyIcon(*v48);
          v47 = a6;
          *v48 = 0LL;
        }
        if ( v47 )
          *v49 = -1;
        ++v48;
        ++v49;
        --nIcons;
      }
      while ( nIcons );
      flags = a8;
      LOWORD(v45) = v59;
      LODWORD(nIcons) = a7;
    }
    piconid = a6;
    v14 = PrivateExtractIconsW(szFileNamea, a2, v24, v27, hIcon, a6, nIcons, a8 | 0x10000);
    if ( v14 <= 0 )
    {
      v31 = cyIcon;
      v33 = a2;
LABEL_97:
      if ( hIcon[0] )
        DestroyIcon(hIcon[0]);
      if ( hIcon[1] )
        DestroyIcon(hIcon[1]);
      LODWORD(v9) = cxIcon;
      goto LABEL_30;
    }
    SmallerIcon = CreateSmallerIcon(hIcon[0], (unsigned __int16)cxIcon, (unsigned __int16)cyIcon, phicon);
    if ( SmallerIcon >= 0 )
    {
      if ( SmallerIcon == 1 )
      {
        hIcon[0] = 0LL;
LABEL_83:
        if ( v14 > 1 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
          {
            v53 = v24;
            v33 = a2;
            McTemplateU0zddd_EtwEventWriteTransfer(v52, v51, (unsigned int)szFileNamea, a2, cxIcon, v53);
          }
          else
          {
            v33 = a2;
          }
          v31 = cyIcon;
          v54 = CreateSmallerIcon(hIcon[1], (unsigned __int16)v45, HIWORD(cyIcon), phicon + 1);
          if ( v54 >= 0 )
          {
            v55 = hIcon[1];
            if ( v54 == 1 )
              v55 = 0LL;
            hIcon[1] = v55;
          }
          else
          {
            DestroyIcon(*phicon);
            v14 = -1;
            *phicon = 0LL;
          }
          goto LABEL_96;
        }
LABEL_95:
        v33 = a2;
        v31 = cyIcon;
LABEL_96:
        piconid = a6;
        goto LABEL_97;
      }
    }
    else
    {
      v14 = -1;
    }
    if ( SmallerIcon < 0 )
      goto LABEL_95;
    goto LABEL_83;
  }
  return PrivateExtractIconsW((LPCWSTR)szFileName, a2, v9, a4, 0LL, a6, a7, a8);
}
