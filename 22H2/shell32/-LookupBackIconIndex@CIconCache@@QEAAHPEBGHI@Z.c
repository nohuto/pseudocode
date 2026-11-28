/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180063890
 * Callers:
 *     LookupBackIconIndex @ 0x180061BE8 (LookupBackIconIndex.c)
 *     SHELL32_LookupBackIconIndex @ 0x1800637C0 (SHELL32_LookupBackIconIndex.c)
 * Callees:
 *     FindHashItem @ 0x1800453E0 (FindHashItem.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x180061A68 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180061B34 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x1800B6B54 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18028F348 (McTemplateU0zd_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int a4)
{
  CIconCache *v6; // rsi
  __int64 v7; // rbp
  struct _HashTable **v8; // r14
  const WCHAR *FileNameW; // rax
  signed int v10; // edi
  unsigned int v11; // r13d
  __int64 v12; // rax
  const unsigned __int16 *HashItem; // r12
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // r14d
  const unsigned __int16 *v18; // rcx
  int v19; // r14d
  struct _DSA *v20; // rcx
  int v21; // esi
  char *ItemPtr; // rax
  char *v23; // rbx
  char v24; // al
  unsigned int v26; // eax
  LPWSTR lpDestStr; // [rsp+20h] [rbp-288h]
  __int64 v28; // [rsp+30h] [rbp-278h] BYREF
  const struct _ITEMIDLIST_RELATIVE *v29; // [rsp+38h] [rbp-270h]
  __int128 v30; // [rsp+40h] [rbp-268h]
  WCHAR DestStr[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = g_pIconCache;
  v7 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    lpDestStr = (LPWSTR)&v28;
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_LookupIcon_Start);
  }
  v8 = (struct _HashTable **)*((_QWORD *)v6 + 7);
  FileNameW = PathFindFileNameW(a2);
  v10 = 0;
  v11 = -1;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v12 = -1LL;
    while ( a2[++v12] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, a2, v12 + 1, DestStr, 260) )
      HashItem = FindHashItem(v8, DestStr);
    else
      HashItem = 0LL;
  }
  else
  {
    HashItem = FindHashItem(v8, L"shell32.dll");
  }
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v15 = 0LL;
    if ( (a4 & 1) != 0 )
      v15 = 16LL;
    if ( (a4 & 0x200) != 0 )
      v15 = (unsigned int)v15 | 0x20;
    if ( (a4 & 0x400) != 0 )
      v15 = (unsigned int)v15 | 0x40;
    v16 = v15 | 0x80;
    if ( (a4 & 0x28) != 0 )
      v16 = v15;
    v17 = v16 | 0x100;
    if ( (a4 & 0x800) == 0 )
      v17 = v16;
    if ( (a4 & 0x2000) != 0 )
      v17 |= 0x400u;
    if ( (a4 & 0x1000) != 0 )
      v17 |= 0x200u;
    v18 = (const unsigned __int16 *)*((_QWORD *)v6 + 8);
    v19 = v17 | 1;
    if ( HashItem == v18 )
    {
      if ( (unsigned int)v7 <= 0xB4 && (word_18061DC50[4 * v7 + 3] & 1) != 0 && !word_18061DC50[4 * v7 + 2] )
        LODWORD(v7) = -word_18061DC50[4 * v7];
      v29 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v6 + 8);
      v30 = 0LL;
      v28 = (unsigned __int16)v19;
      LODWORD(v30) = v7;
      CIconCache::RedirectShell32Icon((struct _HashTable ***)v6, (struct RECOVERY_ENTRY *)&v28);
      v11 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
              (struct _DSA **)v6 + 5,
              v29,
              v30,
              (unsigned __int16)v28);
    }
    else if ( HashItem )
    {
      v20 = (struct _DSA *)*((_QWORD *)v6 + 5);
      v21 = v20 ? *(_DWORD *)v20 : 0;
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v20, 0);
      if ( v21 > 0 )
      {
        v23 = ItemPtr + 8;
        do
        {
          if ( *((_DWORD *)v23 + 2) == (_DWORD)v7 )
          {
            v18 = (const unsigned __int16 *)*((unsigned __int16 *)v23 - 4);
            if ( (_DWORD)v18 == v19 )
            {
              v18 = (const unsigned __int16 *)(((unsigned __int8)v18 & 3u) - 1);
              if ( (_DWORD)v18 )
              {
                if ( (_DWORD)v18 == 1 )
                {
                  v26 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HashItem, 0LL);
                  v18 = (const unsigned __int16 *)*((unsigned __int16 *)v23 + 4);
                  if ( v26 == (_DWORD)v18 && !memcmp_0(HashItem, *(const void **)v23, *((unsigned __int16 *)v23 + 4)) )
                  {
LABEL_35:
                    v11 = v10;
                    break;
                  }
                }
              }
              else if ( *(const unsigned __int16 **)v23 == HashItem )
              {
                goto LABEL_35;
              }
            }
          }
          ++v10;
          v23 += 32;
        }
        while ( v10 < v21 );
      }
    }
  }
  else
  {
    v11 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
            (char *)v6 + 24,
            HashItem,
            (unsigned int)v7,
            a4,
            lpDestStr);
  }
  v24 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v18, &IconCache_LookupIcon_Stop);
    v24 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  }
  if ( v11 == -1 && (v24 & 1) != 0 )
    McTemplateU0zd_EtwEventWriteTransfer(v18, v15, a2, (unsigned int)v7);
  return v11;
}
