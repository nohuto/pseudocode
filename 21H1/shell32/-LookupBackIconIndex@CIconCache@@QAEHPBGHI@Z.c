/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QAEHPBGHI@Z @ 0x699200D0
 * Callers:
 *     _SHELL32_LookupBackIconIndex@12 @ 0x69920060 (_SHELL32_LookupBackIconIndex@12.c)
 *     _LookupBackIconIndex@12 @ 0x6995EFDB (_LookupBackIconIndex@12.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEHPBGHIPAPAURECOVERY_ENTRY@@@Z @ 0x6991BCEE (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEHPBGHIPAPAURECOVERY_ENTRY@@@.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEHPBGHIPAPAULOOKUP_ENTRY@@@Z @ 0x6991EC42 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEHPBGHIPAPAULOOKUP_ENTRY@@@Z.c)
 *     _FindHashItem@8 @ 0x699205F0 (_FindHashItem@8.c)
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z @ 0x699671C3 (-RedirectShell32Icon@CIconCache@@QAEXPAURECOVERY_ENTRY@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _McTemplateU0zd_EtwEventWriteTransfer@16 @ 0x69AA65BF (_McTemplateU0zd_EtwEventWriteTransfer@16.c)
 */

int __userpurge CIconCache::LookupBackIconIndex@<eax>(
        CIconCache *this@<ecx>,
        int a2@<ebp>,
        int a3@<edi>,
        unsigned int *a4@<esi>,
        const unsigned __int16 *a5,
        unsigned int a6,
        int a7)
{
  const WCHAR *v7; // eax
  CIconCache *v8; // esi
  int v9; // edi
  const WCHAR *FileNameW; // eax
  int v11; // ecx
  int HashItem; // edx
  int v13; // ecx
  int v14; // ecx
  int v15; // edi
  int v16; // esi
  struct _DSA *v17; // eax
  int v18; // esi
  int v19; // edi
  char *ItemPtr; // eax
  char *v21; // esi
  unsigned int v22; // eax
  int v23; // eax
  int v24; // eax
  char v25; // al
  int v27; // ecx
  unsigned int v28; // eax
  size_t v29; // [esp-23Ch] [ebp-248h]
  unsigned int *v30; // [esp-234h] [ebp-240h]
  int v31; // [esp-230h] [ebp-23Ch]
  CIconCache *v32; // [esp-22Ch] [ebp-238h]
  int v33; // [esp-22Ch] [ebp-238h]
  const void *v34; // [esp-224h] [ebp-230h]
  int v35; // [esp-220h] [ebp-22Ch] BYREF
  _WORD v36[2]; // [esp-21Ch] [ebp-228h] BYREF
  void *v37; // [esp-218h] [ebp-224h]
  int v38; // [esp-214h] [ebp-220h]
  WCHAR v39[264]; // [esp-210h] [ebp-21Ch] BYREF
  int v40; // [esp+0h] [ebp-Ch]
  void *v41; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v40 = a2;
  v41 = retaddr;
  v7 = a5;
  v30 = a4;
  v8 = g_pIconCache;
  HIDWORD(v29) = a3;
  v32 = g_pIconCache;
  if ( (byte_69D46943 & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)IconCache_LookupIcon_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v35);
    v7 = a5;
  }
  v9 = *((_DWORD *)v8 + 7);
  FileNameW = PathFindFileNameW(v7);
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    HashItem = FindHashItem(v9, L"shell32.dll");
LABEL_45:
    v34 = (const void *)HashItem;
    goto LABEL_6;
  }
  if ( !LCMapStringW(0x400u, 0x100u, a5, wcslen(a5) + 1, v39, 260) )
  {
    HashItem = 0;
    goto LABEL_45;
  }
  HashItem = LookupItemInHashTable(v9, v39, 0);
  v34 = (const void *)HashItem;
LABEL_6:
  if ( (a7 & 8) != 0 && (a7 & 0x20) == 0 )
  {
    LOBYTE(v15) = a6;
    v16 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((struct _DSA **)v8 + 3, HashItem, a6, a7, v11);
    goto LABEL_35;
  }
  if ( (a7 & 1) != 0 )
    v13 = 16;
  else
    v13 = 0;
  if ( (a7 & 0x200) != 0 )
    v13 |= 0x20u;
  if ( (a7 & 0x400) != 0 )
    v13 |= 0x40u;
  if ( (a7 & 0x28) == 0 )
    v13 |= 0x80u;
  if ( (a7 & 0x800) != 0 )
    v13 |= 0x100u;
  if ( (a7 & 0x2000) != 0 )
    v13 |= 0x400u;
  if ( (a7 & 0x1000) != 0 )
    v13 |= 0x200u;
  v14 = v13 | 1;
  v15 = a6;
  v31 = v14;
  if ( HashItem == *((_DWORD *)v8 + 8) )
  {
    if ( a6 <= 0xB4 && (byte_6984F30E[8 * a6] & 1) != 0 && !word_6984F30C[4 * a6] )
      v15 = -word_6984F308[4 * a6];
    v37 = (void *)*((_DWORD *)v8 + 8);
    v36[0] = v14;
    v36[1] = 0;
    v38 = v15;
    CIconCache::RedirectShell32Icon(v8, (struct RECOVERY_ENTRY *)v36);
    v16 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((struct _DSA **)v8 + 5, v37, v38, v36[0], v27);
    goto LABEL_35;
  }
  v16 = -1;
  if ( !HashItem )
    goto LABEL_35;
  v17 = (struct _DSA *)*((_DWORD *)v32 + 5);
  if ( v17 )
    v18 = *(_DWORD *)v17;
  else
    v18 = 0;
  v19 = 0;
  v33 = v18;
  ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v17, 0);
  if ( v18 <= 0 )
  {
LABEL_29:
    v16 = -1;
    goto LABEL_34;
  }
  v21 = ItemPtr + 4;
  v22 = a6;
  while ( *((_DWORD *)v21 + 1) != v22 )
  {
LABEL_28:
    ++v19;
    v21 += 12;
    if ( v19 >= v33 )
      goto LABEL_29;
  }
  v23 = *((unsigned __int16 *)v21 - 2);
  if ( v23 != v31 )
    goto LABEL_39;
  v24 = (v23 & 3) - 1;
  if ( !v24 )
  {
    if ( *(const void **)v21 == v34 )
      goto LABEL_33;
    goto LABEL_39;
  }
  if ( v24 != 1
    || (v28 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v29), v30),
        v14 = *((unsigned __int16 *)v21 + 2),
        v28 != v14)
    || (LODWORD(v29) = *((unsigned __int16 *)v21 + 2), memcmp(v34, *(const void **)v21, v29)) )
  {
LABEL_39:
    v22 = a6;
    goto LABEL_28;
  }
LABEL_33:
  v16 = v19;
LABEL_34:
  LOBYTE(v15) = a6;
LABEL_35:
  v25 = byte_69D46943;
  if ( (byte_69D46943 & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v14,
      (const EVENT_DESCRIPTOR *)IconCache_LookupIcon_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v35);
    v25 = byte_69D46943;
  }
  if ( v16 == -1 && (v25 & 1) != 0 )
    McTemplateU0zd_EtwEventWriteTransfer(a5, v15);
  return v16;
}
