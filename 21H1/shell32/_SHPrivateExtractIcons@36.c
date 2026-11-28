/*
 * XREFs of _SHPrivateExtractIcons@36 @ 0x69956F4F
 * Callers:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     _ExtractIconExW@20 @ 0x69956E60 (_ExtractIconExW@20.c)
 *     _ExtractAssociatedIconExW@16 @ 0x69A102D0 (_ExtractAssociatedIconExW@16.c)
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 *     _SHExtractIconsW@32 @ 0x69A10730 (_SHExtractIconsW@32.c)
 *     ?_ExtractIcons@@YGHPBGHHHPAPAUHICON__@@PAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x69AA12E1 (-_ExtractIcons@@YGHPBGHHHPAPAUHICON__@@PAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _CreateSmallerIcon@16 @ 0x6997B300 (_CreateSmallerIcon@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _McTemplateU0zddd_EtwEventWriteTransfer@24 @ 0x69A1067F (_McTemplateU0zddd_EtwEventWriteTransfer@24.c)
 */

UINT __fastcall SHPrivateExtractIcons(
        LPCWSTR szFileName,
        int a2,
        unsigned int cxIcon,
        int a4,
        HICON *phicon,
        UINT *a6,
        UINT nIcons,
        UINT flags,
        char a9)
{
  signed int IconsW; // edi
  UINT *v11; // eax
  WCHAR *v12; // ecx
  int v13; // edx
  int v14; // esi
  WCHAR v15; // ax
  unsigned int v16; // esi
  int v17; // eax
  int v18; // edx
  int v19; // eax
  unsigned int v20; // ecx
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  int v25; // eax
  UINT v26; // eax
  HICON *v27; // edi
  UINT v28; // ecx
  int v29; // eax
  UINT *v30; // edx
  int SmallerIcon; // eax
  unsigned int v32; // ebx
  unsigned int v33; // esi
  HICON v34; // eax
  int v35; // eax
  int v36; // eax
  size_t v37; // [esp-4h] [ebp-46Ch]
  unsigned int v38; // [esp+0h] [ebp-468h]
  const unsigned __int16 *v39; // [esp+4h] [ebp-464h]
  struct EXTRACTHISTORY **v40; // [esp+18h] [ebp-450h]
  int v42; // [esp+20h] [ebp-448h]
  int v43; // [esp+24h] [ebp-444h]
  int cyIcon; // [esp+28h] [ebp-440h]
  unsigned int cyIcona; // [esp+28h] [ebp-440h]
  UINT v46; // [esp+30h] [ebp-438h]
  UINT v47; // [esp+30h] [ebp-438h]
  int v48; // [esp+34h] [ebp-434h]
  int v49; // [esp+38h] [ebp-430h]
  int v50; // [esp+3Ch] [ebp-42Ch]
  int v51; // [esp+40h] [ebp-428h]
  int v52; // [esp+44h] [ebp-424h]
  int v53; // [esp+48h] [ebp-420h]
  HICON hIcon; // [esp+4Ch] [ebp-41Ch] BYREF
  HICON v55; // [esp+50h] [ebp-418h]
  WCHAR FileName[260]; // [esp+54h] [ebp-414h] BYREF
  WCHAR szFileNamea[260]; // [esp+25Ch] [ebp-20Ch] BYREF

  LODWORD(v37) = 520;
  memset(szFileNamea, 0, v37);
  IconsW = -1;
  if ( nIcons )
  {
    v11 = a6;
    cyIcon = nIcons;
    do
    {
      if ( phicon )
        *(UINT *)((char *)v11 + (char *)phicon - (char *)a6) = 0;
      if ( a6 )
        *v11 = -1;
      ++v11;
      --cyIcon;
    }
    while ( cyIcon );
  }
  if ( !phicon )
    return PrivateExtractIconsW(szFileName, a2, cxIcon, a4, 0, a6, nIcons, flags);
  if ( (a9 & 1) != 0 )
  {
    v12 = szFileNamea;
    v13 = 260;
    v14 = (char *)szFileName - (char *)szFileNamea;
    do
    {
      if ( v13 == -2147483386 )
        break;
      v15 = *(WCHAR *)((char *)v12 + v14);
      if ( !v15 )
        break;
      *v12++ = v15;
      --v13;
    }
    while ( v13 );
    if ( !v13 )
      --v12;
    *v12 = 0;
  }
  else
  {
    SHExpandEnvironmentStringsW(szFileName, FileName, 260);
    if ( !SearchPathW(0, FileName, 0, 0x104u, szFileNamea, 0) )
      return -1;
  }
  v16 = cxIcon;
  v42 = (unsigned __int16)cxIcon;
  v17 = 0;
  v52 = 16;
  v53 = 32;
  hIcon = (HICON)48;
  v55 = (HICON)256;
  while ( (unsigned __int16)cxIcon > (unsigned int)*(&v52 + v17) )
  {
    if ( (unsigned int)++v17 >= 4 )
      goto LABEL_22;
  }
  v42 = *(&v52 + v17);
LABEL_22:
  v18 = a4;
  v43 = (unsigned __int16)a4;
  v19 = 0;
  cyIcona = a4;
  v52 = 16;
  v53 = 32;
  hIcon = (HICON)48;
  v55 = (HICON)256;
  while ( 1 )
  {
    v20 = *(&v52 + v19);
    if ( (unsigned __int16)a4 <= v20 )
      break;
    if ( (unsigned int)++v19 >= 4 )
    {
      v35 = (unsigned __int16)a4;
      goto LABEL_27;
    }
  }
  v35 = *(&v52 + v19);
  v43 = v20;
LABEL_27:
  if ( nIcons == 2 )
  {
    v48 = 16;
    v55 = (HICON)HIWORD(cxIcon);
    v22 = 0;
    v49 = 32;
    v50 = 48;
    v51 = 256;
    do
    {
      if ( HIWORD(cxIcon) <= (unsigned int)*(&v48 + v22) )
      {
        v23 = *(&v48 + v22);
        goto LABEL_44;
      }
      ++v22;
    }
    while ( v22 < 4 );
    LOWORD(v23) = HIWORD(cxIcon);
LABEL_44:
    v48 = 16;
    v42 = (unsigned __int16)v42 | ((unsigned __int16)v23 << 16);
    v24 = 0;
    v49 = 32;
    v50 = 48;
    v51 = 256;
    do
    {
      if ( HIWORD(a4) <= (unsigned int)*(&v48 + v24) )
      {
        v25 = *(&v48 + v24);
        goto LABEL_47;
      }
      ++v24;
    }
    while ( v24 < 4 );
    LOWORD(v25) = HIWORD(a4);
LABEL_47:
    v35 = ((unsigned __int16)v25 << 16) | (unsigned __int16)v43;
    v43 = v35;
    if ( cxIcon && !(_WORD)v55 )
      v16 = (unsigned __int16)cxIcon | 0x100000;
    if ( a4 && !HIWORD(a4) )
    {
      v18 = (unsigned __int16)a4 | 0x100000;
      cyIcona = v18;
    }
  }
  if ( v16 && v18 && nIcons <= 2 && (v42 != v16 || v35 != v18) )
  {
    v26 = HIWORD(v16) ? nIcons : 1;
    v46 = v26;
    IconsW = PrivateExtractIconsW(szFileNamea, a2, v16, v18, phicon, a6, v26, flags | 0x10000);
    if ( v46 != IconsW )
    {
      hIcon = 0;
      v55 = 0;
      if ( nIcons )
      {
        v27 = phicon;
        v28 = nIcons;
        v29 = (char *)a6 - (char *)phicon;
        v30 = a6;
        v47 = nIcons;
        do
        {
          if ( *v27 )
          {
            DestroyIcon(*v27);
            *v27 = 0;
            v29 = (char *)a6 - (char *)phicon;
            v28 = v47;
            v30 = a6;
          }
          if ( v30 )
            *(HICON *)((char *)v27 + v29) = (HICON)-1;
          ++v27;
          v47 = --v28;
        }
        while ( v28 );
      }
      IconsW = PrivateExtractIconsW(szFileNamea, a2, v42, v43, &hIcon, a6, nIcons, flags | 0x10000);
      if ( IconsW > 0 )
      {
        SmallerIcon = CreateSmallerIcon(hIcon, (unsigned __int16)v16, (unsigned __int16)cyIcona, (int)phicon);
        if ( SmallerIcon < 0 )
          IconsW = -1;
        else
          hIcon = SmallerIcon != 1 ? hIcon : 0;
        if ( SmallerIcon >= 0 && IconsW > 1 )
        {
          if ( (byte_69D46943 & 1) != 0 )
            McTemplateU0zddd_EtwEventWriteTransfer(szFileNamea, a2, v16, v42);
          v36 = CreateSmallerIcon(v55, HIWORD(v16), HIWORD(cyIcona), (int)(phicon + 1));
          if ( v36 >= 0 )
          {
            v55 = v36 != 1 ? v55 : 0;
          }
          else
          {
            DestroyIcon(*phicon);
            *phicon = 0;
            IconsW = -1;
          }
        }
      }
      if ( hIcon )
        DestroyIcon(hIcon);
      if ( v55 )
        DestroyIcon(v55);
    }
  }
  if ( !*phicon )
    IconsW = PrivateExtractIconsW(szFileNamea, a2, v16, cyIcona, phicon, a6, nIcons, flags);
  if ( IconsW > 0 && IconsW <= nIcons && g_dwThreadExtracting == GetCurrentThreadId() && !g_fPausedExtracting )
  {
    v32 = 0;
    v33 = g_ieh;
    do
    {
      if ( v33 >= 4 )
        break;
      if ( phicon[v32] )
      {
        v40 = &g_rgeh + 133 * v33;
        if ( StringCchCopyW(260, (char *)v40 + 4, szFileNamea, v38, v39) >= 0 )
        {
          v34 = phicon[v32];
          v40[132] = 0;
          *v40 = (struct EXTRACTHISTORY *)v34;
          v33 = ((_BYTE)v33 + 1) & 3;
          v40[131] = (struct EXTRACTHISTORY *)a2;
          g_ieh = v33;
        }
      }
      ++v32;
    }
    while ( v32 < IconsW );
  }
  return IconsW;
}
