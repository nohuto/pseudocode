/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180062D60
 * Callers:
 *     AddToBackIconTable @ 0x18006213C (AddToBackIconTable.c)
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 * Callees:
 *     ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x180021264 (-IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180041CC4 (SHFullIDListFromFolderAndRelativeItem.c)
 *     AddHashItem @ 0x1800453F0 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x180045410 (LookupItemInHashTable.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180064100 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x180064538 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800AE6A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  CIconCache *v4; // r15
  int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rcx
  int v9; // r14d
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // edi
  WCHAR *v13; // r9
  int v14; // eax
  int v15; // r12d
  int v16; // r13d
  const WCHAR *v17; // rbx
  int v18; // r12d
  struct _HashTable **v19; // rdi
  const WCHAR *FileNameW; // rax
  int v21; // esi
  __int64 v22; // rax
  __int64 v23; // rcx
  WCHAR *v24; // rdx
  const unsigned __int16 *v25; // rdi
  struct _DSA *v26; // rcx
  int v27; // ebx
  int v28; // r12d
  const unsigned __int16 **ItemPtr; // rax
  struct _DSA *v30; // rcx
  int OriginalIconInfo; // eax
  int v33; // eax
  int pitem; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v35; // [rsp+34h] [rbp-CCh]
  __int16 v36; // [rsp+36h] [rbp-CAh]
  int v37; // [rsp+38h] [rbp-C8h]
  const unsigned __int16 *v38; // [rsp+40h] [rbp-C0h]
  WCHAR DestStr[260]; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+258h] [rbp+158h]
  int v41; // [rsp+25Ch] [rbp+15Ch]
  LPVOID pv; // [rsp+260h] [rbp+160h] BYREF

  v4 = g_pIconCache;
  v6 = -2147467259;
  v7 = CRecoveryTable::ConvertGILtoRE(*((_DWORD *)a2 + 8));
  v9 = *a3;
  v10 = v7;
  if ( *a3 >= 0 )
    goto LABEL_7;
  if ( (*((_BYTE *)a2 + 32) & 8) == 0 || (*((_BYTE *)a2 + 32) & 0x20) != 0 )
  {
    v11 = *((_DWORD *)a2 + 6);
    v12 = v10 | 1;
    v13 = (WCHAR *)*((_QWORD *)a2 + 2);
LABEL_4:
    v14 = CIconCache::AddSparseIcon(v4, a2, 1, v13, v11, v12);
LABEL_5:
    v9 = v14;
    goto LABEL_6;
  }
  OriginalIconInfo = IconCache_GetOriginalIconInfo(*(HICON *)a2, (struct ORIGINALICONINFO *)DestStr);
  v8 = (unsigned int)(OriginalIconInfo - 1);
  if ( OriginalIconInfo == 1 )
  {
    v12 = v10 | 1;
    if ( v41 )
      v12 |= 0x10u;
    v11 = v40;
    v13 = DestStr;
    goto LABEL_4;
  }
  if ( OriginalIconInfo == 2 )
  {
    v9 = v40;
  }
  else
  {
    v33 = SHFullIDListFromFolderAndRelativeItem(
            *((IUnknown **)a2 + 5),
            *((const struct _ITEMIDLIST_RELATIVE **)a2 + 6),
            (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    v6 = v33;
    if ( v33 < 0 )
    {
      if ( v33 != -2147024882 )
      {
        v14 = CIconCache::AddSparseIcon(v4, a2, 1, 0LL, 0, v10 | 3);
        goto LABEL_5;
      }
    }
    else
    {
      v9 = CIconCache::AddSparseIcon(v4, a2, 1, (const unsigned __int16 *)pv, *((_DWORD *)a2 + 7), v10 | 2);
      CoTaskMemFree(pv);
    }
  }
LABEL_6:
  if ( v9 < 0 )
    return (unsigned int)v6;
LABEL_7:
  *a3 = v9;
  v15 = *((_DWORD *)a2 + 8);
  if ( (v15 & 0x10) != 0 )
    return 0;
  v16 = *((_DWORD *)a2 + 6);
  v17 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &IconCache_AddIcon_Start);
  v18 = *((_DWORD *)v4 + 8) & v15;
  v19 = (struct _HashTable **)*((_QWORD *)v4 + 7);
  FileNameW = PathFindFileNameW(v17);
  v21 = 0;
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v24 = (WCHAR *)L"shell32.dll";
    goto LABEL_15;
  }
  v22 = -1LL;
  do
    ++v22;
  while ( v17[v22] );
  if ( LCMapStringW(0x400u, 0x100u, v17, v22 + 1, DestStr, 260) )
  {
    v24 = DestStr;
LABEL_15:
    v25 = AddHashItem(v19, v24);
    goto LABEL_16;
  }
  v25 = 0LL;
LABEL_16:
  if ( v25 )
  {
    v26 = (struct _DSA *)*((_QWORD *)v4 + 3);
    v27 = v18 & *((_DWORD *)v4 + 8);
    if ( v26 )
      v21 = *(_DWORD *)v26;
    v28 = 0;
    ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v26, 0);
    if ( v21 <= 0 )
    {
LABEL_22:
      v30 = (struct _DSA *)*((_QWORD *)v4 + 3);
      v38 = v25;
      v36 = 0x8000;
      pitem = v16;
      v35 = v27;
      v37 = v9;
      if ( DSA_InsertItem(v30, 0x7FFFFFFF, &pitem) >= 0 )
      {
LABEL_23:
        g_fDirtyIcons = 1;
        v6 = 0;
        goto LABEL_24;
      }
      v6 = -2147024882;
    }
    else
    {
      while ( ItemPtr[2] != v25 || *(_DWORD *)ItemPtr != v16 || *((unsigned __int16 *)ItemPtr + 2) != v27 )
      {
        ++v28;
        ItemPtr += 3;
        if ( v28 >= v21 )
          goto LABEL_22;
      }
      *((_DWORD *)ItemPtr + 2) = v9;
      v6 = 1;
    }
    LookupItemInHashTable(*((__int64 **)v4 + 7), v25, 2);
    if ( v6 >= 0 )
      goto LABEL_23;
  }
  else
  {
    v6 = -2147024882;
  }
LABEL_24:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v23, &IconCache_AddIcon_Stop);
  return (unsigned int)v6;
}
