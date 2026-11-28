/*
 * XREFs of ?_BuildDisplayIndex@@YGJPAUDISPLAYCONFIG_PATH_INFO@@0IPAV?$CDSA@U_AdapterInfo@@@@HI_NPAH3@Z @ 0x103D47B5
 * Callers:
 *     PopulateAdapterInfoList @ 0x103D45D3 (PopulateAdapterInfoList.c)
 * Callees:
 *     _DSA_InsertItem@12 @ 0x1010C590 (_DSA_InsertItem@12.c)
 *     _DSA_Create@8 @ 0x1010C700 (_DSA_Create@8.c)
 *     _DSA_GetItemPtr@8 @ 0x101235D0 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?GetItemCount@?$CDSA_Base@U_AdapterInfo@@@@QBEHXZ @ 0x1030BB57 (-GetItemCount@-$CDSA_Base@U_AdapterInfo@@@@QBEHXZ.c)
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x103D406E (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QBEHPBU_AdapterInfo@@HP6GH00J@ZJI@Z @ 0x103D463F (-Search@-$CDSA_Base@U_AdapterInfo@@@@QBEHPBU_AdapterInfo@@HP6GH00J@ZJI@Z.c)
 *     ?Search@?$CDSA_Base@U_SourceInfo@@@@QBEHPBU_SourceInfo@@HP6GH00J@ZJI@Z @ 0x103D4685 (-Search@-$CDSA_Base@U_SourceInfo@@@@QBEHPBU_SourceInfo@@HP6GH00J@ZJI@Z.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QBEHPBU_TargetInfo@@HP6GH00J@ZJI@Z @ 0x103D46CC (-Search@-$CDSA_Base@U_TargetInfo@@@@QBEHPBU_TargetInfo@@HP6GH00J@ZJI@Z.c)
 *     _DSA_Sort@12 @ 0x103D7F20 (_DSA_Sort@12.c)
 */

int __thiscall _BuildDisplayIndex(_DWORD *this, int a2, HDSA *a3, int a4, int a5, int a6, int a7, int a8)
{
  HDSA *v8; // edi
  int v10; // esi
  int v11; // eax
  char *v12; // ebx
  int v13; // eax
  int inserted; // edi
  PVOID ItemPtr; // eax
  int v16; // eax
  _DWORD *v17; // eax
  HDSA *v18; // edi
  int v19; // eax
  bool v20; // zf
  bool v21; // cl
  bool v22; // al
  char *v23; // eax
  int v24; // edi
  _DWORD *v25; // esi
  _BYTE *v26; // eax
  int i; // edi
  HDSA *v28; // ecx
  struct _DSA **v29; // eax
  struct _DSA **v30; // ebx
  struct _DSA *v31; // eax
  int *v32; // ecx
  int v33; // ecx
  int v34; // eax
  HDSA *v35; // ebx
  int j; // edi
  PVOID v37; // esi
  int v38; // edi
  int k; // ebx
  struct _DSA *v40; // eax
  int v41; // ecx
  _DWORD *v42; // eax
  int v44; // [esp-14h] [ebp-B4h]
  int v45; // [esp-14h] [ebp-B4h]
  int v46; // [esp-10h] [ebp-B0h]
  int v47; // [esp-Ch] [ebp-ACh]
  int v48; // [esp-Ch] [ebp-ACh]
  int v49; // [esp-8h] [ebp-A8h]
  size_t v50; // [esp-4h] [ebp-A4h]
  int StackCookie; // [esp+Ch] [ebp-94h]
  int StackCookiea; // [esp+Ch] [ebp-94h]
  int v53; // [esp+14h] [ebp-8Ch]
  int v54; // [esp+14h] [ebp-8Ch]
  int v55; // [esp+14h] [ebp-8Ch]
  int v57; // [esp+18h] [ebp-88h]
  int v58; // [esp+18h] [ebp-88h]
  _DWORD pitem[2]; // [esp+20h] [ebp-80h] BYREF
  HDSA v60; // [esp+28h] [ebp-78h]
  HDSA v61; // [esp+2Ch] [ebp-74h]
  int v62; // [esp+30h] [ebp-70h]
  int v63; // [esp+34h] [ebp-6Ch]
  int v64[6]; // [esp+38h] [ebp-68h] BYREF
  int v65[19]; // [esp+50h] [ebp-50h] BYREF

  v8 = a3;
  v10 = 0;
  ClearAdapterInfo(a3, 0);
  v11 = 0;
  v12 = (char *)(this + 9);
  v53 = 0;
  while ( v11 < a2 )
  {
    v13 = *((_DWORD *)v12 - 9);
    v60 = 0;
    v61 = 0;
    v62 = 0;
    v63 = 0;
    pitem[0] = v13;
    pitem[1] = *((_DWORD *)v12 - 8);
    inserted = CDSA_Base<_AdapterInfo>::Search(v8, pitem, v46, v47, v49, v50);
    if ( inserted < 0 )
    {
      v60 = DSA_Create(72, 2);
      if ( v60
        && (v61 = DSA_Create(24, 4)) != 0
        && (inserted = g_pfn_DSA_InsertItem(*a3, 0x7FFFFFFF, pitem), inserted != -1) )
      {
        v10 = 0;
        v60 = 0;
        v61 = 0;
      }
      else
      {
        v10 = -2147024882;
      }
    }
    if ( v10 < 0 )
      goto LABEL_40;
    LODWORD(v50) = inserted;
    v8 = a3;
    ItemPtr = g_pfn_DSA_GetItemPtr(*a3, v50);
    LODWORD(v50) = 72;
    StackCookie = (int)ItemPtr;
    memset(v65, 0, v50);
    v65[0] = *((_DWORD *)v12 - 7);
    v16 = CDSA_Base<_SourceInfo>::Search((HDSA *)(StackCookie + 8), v44, v46, v48, v65[0], v50);
    if ( v16 < 0 )
    {
      v16 = g_pfn_DSA_InsertItem(*(HDSA *)(StackCookie + 8), 0x7FFFFFFF, v65);
      if ( v16 == -1 )
        v10 = -2147024882;
      else
        v10 = 0;
    }
    if ( v10 < 0 )
      goto LABEL_41;
    v17 = g_pfn_DSA_GetItemPtr(*(HDSA *)(StackCookie + 8), v16);
    if ( (v12[32] & 1) != 0 )
      v17[v17[1]++ + 2] = v53;
    memset(v64, 0, sizeof(v64));
    v18 = (HDSA *)(StackCookie + 12);
    v64[0] = *((_DWORD *)v12 - 2);
    v19 = CDSA_Base<_TargetInfo>::Search((HDSA *)(StackCookie + 12), v45, v46, v47, v64[0], StackCookie);
    if ( v19 >= 0 )
      goto LABEL_31;
    v20 = *((_DWORD *)v12 + 6) == 0;
    v64[5] = *(_DWORD *)v12;
    v21 = !v20;
    v22 = (v12[28] & 2) != 0;
    LOBYTE(v64[4]) = !v20;
    v20 = (v12[32] & 1) == 0;
    BYTE1(v64[4]) = v22;
    if ( !v20 && !v21 )
    {
      if ( a2 > 0 )
      {
        v23 = v12 - 16;
        v24 = a2;
        v25 = this + 7;
        do
        {
          LODWORD(v50) = 8;
          if ( !memcmp(v25 - 2, v23, v50) && *v25 == *((_DWORD *)v12 - 2) )
            v25[8] = 1;
          v25 += 18;
          v23 = v12 - 16;
          --v24;
        }
        while ( v24 );
        v18 = (HDSA *)(StackCookie + 12);
      }
      LOBYTE(v64[4]) = 1;
    }
    v19 = g_pfn_DSA_InsertItem(*v18, 0x7FFFFFFF, v64);
    if ( v19 != -1 )
    {
      v10 = 0;
      if ( *((_DWORD *)v12 + 6) )
        ++*(_DWORD *)(StackCookie + 16);
LABEL_31:
      v26 = g_pfn_DSA_GetItemPtr(*v18, v19);
      if ( !v26[8] && (v12[32] & 1) != 0 )
      {
        v26[8] = 1;
        *((_DWORD *)v26 + 3) = v53;
      }
      if ( *((_DWORD *)v26 + 5) == 0x80000000 || *((_DWORD *)v26 + 5) == 11 || *((_DWORD *)v26 + 5) == 13 )
        *(_BYTE *)(StackCookie + 20) = 1;
      if ( (v12[32] & 8) != 0 )
        v26[18] = 1;
      goto LABEL_40;
    }
    v10 = -2147024882;
LABEL_40:
    v8 = a3;
LABEL_41:
    v12 += 72;
    v11 = ++v53;
    if ( v10 < 0 )
      break;
  }
  StackCookiea = v10;
  if ( v10 >= 0 )
  {
    v54 = 0;
    v57 = 0;
    for ( i = 0; i < CDSA_Base<_AdapterInfo>::GetItemCount(a3); ++i )
    {
      v29 = (struct _DSA **)g_pfn_DSA_GetItemPtr(*a3, i);
      v30 = v29;
      if ( v29 )
      {
        v31 = v29[3];
        if ( v31 )
        {
          LODWORD(v50) = 0;
          DSA_Sort(v31, (PFNDACOMPARE)TargetInfoSort, v50);
          v31 = v30[3];
        }
        v32 = (int *)v30[2];
        if ( v32 )
          v33 = *v32;
        else
          v33 = 0;
        v54 += v33;
        if ( v31 )
          v34 = *(_DWORD *)v31;
        else
          v34 = 0;
        v57 += v34;
      }
    }
    v35 = v28;
    if ( *a3 )
    {
      LODWORD(v50) = 0;
      DSA_Sort(*v28, (PFNDACOMPARE)AdapterInfoSort, v50);
    }
    v58 = 0;
    for ( j = 0; ; ++j )
    {
      v55 = j;
      if ( j >= CDSA_Base<_AdapterInfo>::GetItemCount(v35) )
        break;
      v37 = g_pfn_DSA_GetItemPtr(*v35, j);
      if ( v37 )
      {
        v38 = v58;
        for ( k = 0; ; ++k )
        {
          v40 = (struct _DSA *)*((_DWORD *)v37 + 3);
          v41 = v40 ? *(_DWORD *)v40 : 0;
          if ( k >= v41 )
            break;
          v42 = g_pfn_DSA_GetItemPtr(v40, k);
          if ( v42 )
          {
            if ( *((_BYTE *)v42 + 16) )
              v42[1] = v38++;
            else
              v42[1] = -1;
          }
        }
        v35 = a3;
        v58 = v38;
        j = v55;
      }
    }
    return StackCookiea;
  }
  return v10;
}
