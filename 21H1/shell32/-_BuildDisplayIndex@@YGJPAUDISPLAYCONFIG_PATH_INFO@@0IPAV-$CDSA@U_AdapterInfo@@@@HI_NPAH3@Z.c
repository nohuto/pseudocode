/*
 * XREFs of ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x69915F6A
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ?GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x69CFC7E0 (-GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x69915ED2 (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QBEHPBU_TargetInfo@@HP6GH00J@ZJI@Z @ 0x69916589 (-Search@-$CDSA_Base@U_TargetInfo@@@@QBEHPBU_TargetInfo@@HP6GH00J@ZJI@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?AdapterInfoCompareLUID@@YGHPBU_AdapterInfo@@0J@Z @ 0x69CFC6A5 (-AdapterInfoCompareLUID@@YGHPBU_AdapterInfo@@0J@Z.c)
 *     ?SourceInfoCompareID@@YGHPBU_SourceInfo@@0J@Z @ 0x69D00937 (-SourceInfoCompareID@@YGHPBU_SourceInfo@@0J@Z.c)
 */

int __thiscall _BuildDisplayIndex(_DWORD *this, int a2, HDSA *a3, int a4, int a5, char a6, _DWORD *a7, _DWORD *a8)
{
  HDSA *v8; // esi
  int v9; // ebx
  char *v11; // edi
  int v12; // eax
  int v13; // edi
  int v14; // ebx
  int v15; // edx
  int i; // esi
  HDSA *v17; // ecx
  PVOID v18; // ebx
  int v19; // esi
  int j; // edi
  struct _DSA *v21; // ecx
  int v22; // eax
  _DWORD *v23; // eax
  HDSA v24; // eax
  int v25; // eax
  int inserted; // esi
  _DWORD *v27; // esi
  int *v28; // eax
  int v29; // eax
  int v30; // esi
  _DWORD *v31; // esi
  _DWORD *v32; // eax
  int v33; // eax
  bool v34; // zf
  bool v35; // cl
  bool v36; // al
  _BYTE *v37; // eax
  HDSA *v38; // eax
  HDSA *v39; // esi
  int *v40; // eax
  int v41; // eax
  int *v42; // eax
  int v43; // eax
  const struct _AdapterInfo *ItemPtr; // eax
  const struct _SourceInfo *v46; // eax
  char *v47; // eax
  int v48; // ebx
  _DWORD *v49; // esi
  int v50; // [esp-14h] [ebp-C4h]
  int v51; // [esp-10h] [ebp-C0h]
  int v52; // [esp-Ch] [ebp-BCh]
  size_t v53; // [esp-4h] [ebp-B4h]
  int v54; // [esp-4h] [ebp-B4h]
  int StackCookie; // [esp+Ch] [ebp-A4h]
  _DWORD *StackCookiea; // [esp+Ch] [ebp-A4h]
  int StackCookie_4; // [esp+10h] [ebp-A0h]
  int StackCookie_4a; // [esp+10h] [ebp-A0h]
  int StackCookie_4b; // [esp+10h] [ebp-A0h]
  int StackCookie_4c; // [esp+10h] [ebp-A0h]
  int v61; // [esp+14h] [ebp-9Ch]
  int v62; // [esp+14h] [ebp-9Ch]
  char *v63; // [esp+1Ch] [ebp-94h]
  int v64; // [esp+1Ch] [ebp-94h]
  int v65; // [esp+20h] [ebp-90h]
  _DWORD pitem[2]; // [esp+30h] [ebp-80h] BYREF
  HDSA v68; // [esp+38h] [ebp-78h]
  HDSA v69; // [esp+3Ch] [ebp-74h]
  int v70; // [esp+40h] [ebp-70h]
  int v71; // [esp+44h] [ebp-6Ch]
  _DWORD v72[6]; // [esp+48h] [ebp-68h] BYREF
  _DWORD v73[19]; // [esp+60h] [ebp-50h] BYREF

  v8 = a3;
  v9 = 0;
  ClearAdapterInfo(a3, 0);
  v11 = (char *)(this + 9);
  v12 = 0;
  v61 = 0;
  v63 = v11;
  while ( v12 < a2 )
  {
    pitem[0] = *((_DWORD *)v11 - 9);
    pitem[1] = *((_DWORD *)v11 - 8);
    v24 = *v8;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    v71 = 0;
    if ( v24 )
    {
      v25 = *(_DWORD *)v24;
      StackCookie_4b = v25;
    }
    else
    {
      v25 = 0;
      StackCookie_4b = 0;
    }
    inserted = 0;
    if ( v25 <= 0 )
      goto LABEL_27;
    while ( 1 )
    {
      ItemPtr = (const struct _AdapterInfo *)g_pfn_DSA_GetItemPtr(*a3, inserted);
      if ( !AdapterInfoCompareLUID((const struct _AdapterInfo *)pitem, ItemPtr, 0) )
        break;
      if ( ++inserted >= StackCookie_4b )
        goto LABEL_27;
    }
    if ( inserted < 0 )
    {
LABEL_27:
      v68 = DSA_Create(72, 2);
      if ( !v68 )
        goto LABEL_95;
      v69 = DSA_Create(24, 4);
      if ( !v69 )
        goto LABEL_95;
      inserted = DSA_InsertItem(*a3, 0x7FFFFFFF, pitem);
      if ( inserted == -1 )
        goto LABEL_95;
      v9 = 0;
      v68 = 0;
      v69 = 0;
    }
    v27 = g_pfn_DSA_GetItemPtr(*a3, inserted);
    LODWORD(v53) = 72;
    StackCookiea = v27;
    memset(v73, 0, v53);
    v65 = *((_DWORD *)v11 - 7);
    v73[0] = v65;
    v28 = (int *)v27[2];
    if ( v28 )
      v29 = *v28;
    else
      v29 = 0;
    v30 = 0;
    StackCookie_4c = v29;
    if ( v29 <= 0 )
      goto LABEL_34;
    while ( 1 )
    {
      v46 = (const struct _SourceInfo *)DSA_GetItemPtr((HDSA)StackCookiea[2], v30);
      if ( !SourceInfoCompareID(0, v46, v65) )
        break;
      if ( ++v30 >= StackCookie_4c )
        goto LABEL_34;
    }
    if ( v30 < 0 )
    {
LABEL_34:
      v30 = DSA_InsertItem((HDSA)StackCookiea[2], 0x7FFFFFFF, v73);
      if ( v30 != -1 )
      {
        v9 = 0;
LABEL_36:
        v54 = v30;
        v31 = StackCookiea;
        v32 = DSA_GetItemPtr((HDSA)StackCookiea[2], v54);
        if ( (v11[32] & 1) != 0 )
          v32[v32[1]++ + 2] = v61;
        memset(v72, 0, sizeof(v72));
        v11 = v63;
        v72[0] = *((_DWORD *)v63 - 2);
        v33 = CDSA_Base<_TargetInfo>::Search(v50, v51, v52, v72[0], StackCookiea + 3);
        if ( v33 >= 0 )
          goto LABEL_44;
        v34 = *((_DWORD *)v63 + 6) == 0;
        v72[5] = *(_DWORD *)v63;
        v35 = !v34;
        v36 = (v63[28] & 2) != 0;
        LOBYTE(v72[4]) = !v34;
        v34 = (v63[32] & 1) == 0;
        BYTE1(v72[4]) = v36;
        if ( !v34 && !v35 )
        {
          if ( a2 > 0 )
          {
            v47 = v63 - 16;
            v48 = a2;
            v49 = this + 7;
            do
            {
              LODWORD(v53) = 8;
              if ( !memcmp(v49 - 2, v47, v53) && *v49 == *((_DWORD *)v63 - 2) )
                v49[8] = 1;
              v49 += 18;
              v47 = v63 - 16;
              --v48;
            }
            while ( v48 );
            v31 = StackCookiea;
          }
          LOBYTE(v72[4]) = 1;
        }
        v33 = DSA_InsertItem((HDSA)v31[3], 0x7FFFFFFF, v72);
        if ( v33 != -1 )
        {
          v9 = 0;
          if ( *((_DWORD *)v63 + 6) )
            ++v31[4];
LABEL_44:
          v37 = g_pfn_DSA_GetItemPtr((HDSA)v31[3], v33);
          if ( !v37[8] && (v63[32] & 1) != 0 )
          {
            v37[8] = 1;
            *((_DWORD *)v37 + 3) = v61;
          }
          if ( *((_DWORD *)v37 + 5) == 0x80000000 || *((_DWORD *)v37 + 5) == 11 || *((_DWORD *)v37 + 5) == 13 )
            *((_BYTE *)v31 + 20) = 1;
          if ( (v63[32] & 8) != 0 )
            v37[18] = 1;
          goto LABEL_52;
        }
LABEL_95:
        v9 = -2147024882;
        goto LABEL_52;
      }
      v9 = -2147024882;
    }
    if ( v9 >= 0 )
      goto LABEL_36;
LABEL_52:
    v11 += 72;
    v8 = a3;
    v12 = ++v61;
    v63 = v11;
    if ( v9 < 0 )
      break;
  }
  StackCookie = v9;
  if ( v9 >= 0 )
  {
    v62 = 0;
    v13 = 0;
    v14 = 0;
    while ( v13 < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(v8) )
    {
      v38 = (HDSA *)g_pfn_DSA_GetItemPtr(*v8, v13);
      v39 = v38;
      if ( v38 )
      {
        if ( a6 && v38[3] )
        {
          LODWORD(v53) = 0;
          DSA_Sort(v38[3], TargetInfoSort, v53);
        }
        v40 = (int *)v39[2];
        if ( v40 )
          v41 = *v40;
        else
          v41 = 0;
        v14 += v41;
        v42 = (int *)v39[3];
        if ( v42 )
          v43 = *v42;
        else
          v43 = 0;
        v62 += v43;
      }
      v8 = a3;
      ++v13;
    }
    StackCookie_4 = v14;
    v9 = StackCookie;
    if ( a7 )
      *a7 = StackCookie_4;
    if ( a8 )
      *a8 = v15;
    if ( a6 )
    {
      if ( *v8 )
      {
        LODWORD(v53) = 0;
        DSA_Sort(*v8, AdapterInfoSort, v53);
      }
      v64 = 0;
      for ( i = 0; ; ++i )
      {
        StackCookie_4a = i;
        if ( i >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a3) )
          break;
        v18 = g_pfn_DSA_GetItemPtr(*v17, i);
        if ( v18 )
        {
          v19 = v64;
          for ( j = 0; ; ++j )
          {
            v21 = (struct _DSA *)*((_DWORD *)v18 + 3);
            v22 = v21 ? *(_DWORD *)v21 : 0;
            if ( j >= v22 )
              break;
            v23 = g_pfn_DSA_GetItemPtr(v21, j);
            if ( v23 )
            {
              if ( *((_BYTE *)v23 + 16) )
                v23[1] = v19++;
              else
                v23[1] = -1;
            }
          }
          v64 = v19;
          i = StackCookie_4a;
        }
      }
      return StackCookie;
    }
  }
  return v9;
}
