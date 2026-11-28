/*
 * XREFs of ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x69920360
 * Callers:
 *     ?Load@CRecoveryTable@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x699106C9 (-Load@CRecoveryTable@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     _AddHashItem@8 @ 0x69920610 (_AddHashItem@8.c)
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_SetItem@12 @ 0x699598D0 (_DSA_SetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load@<eax>(
        HDSA *a1@<ecx>,
        const struct _ITEMIDLIST_RELATIVE *a2@<ebx>,
        IStream *pstm,
        int a4)
{
  IStream *v4; // esi
  HDSA *v5; // edi
  HRESULT result; // eax
  HRESULT Pidl; // ecx
  int i; // ebx
  _WORD *ItemPtr; // edi
  int v10; // edx
  unsigned __int16 v11; // cx
  const WCHAR *FileNameW; // eax
  int v13; // eax
  int v14; // edx
  const struct _ITEMIDLIST_RELATIVE *v15; // [esp-4h] [ebp-63Ch]
  unsigned int *v16; // [esp+0h] [ebp-638h]
  unsigned int v18; // [esp+14h] [ebp-624h] BYREF
  int pv; // [esp+18h] [ebp-620h] BYREF
  WCHAR DestStr[260]; // [esp+1Ch] [ebp-61Ch] BYREF
  unsigned __int16 v21[260]; // [esp+224h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+42Ch] [ebp-20Ch] BYREF

  v4 = pstm;
  v5 = a1;
  result = IStream_Read(pstm, &pv, 4u);
  if ( result >= 0 )
  {
    StringCchPrintfW(v21, 0x104u, L"%d", pv);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v21);
    if ( !DSA_SetItem(*v5, pv - 1, `CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load'::`5'::e) )
      return -2147024882;
    v15 = a2;
    Pidl = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= pv )
        return Pidl;
      ItemPtr = g_pfn_DSA_GetItemPtr(*v5, i);
      Pidl = IStream_Read(v4, ItemPtr, 2u);
      if ( Pidl >= 0 )
      {
        v10 = *ItemPtr & 3;
        if ( v10 != 1 )
        {
          if ( v10 )
          {
            v14 = v10 - 2;
            if ( v14 )
            {
              if ( v14 != 1 )
                Pidl = -2147024883;
            }
            else
            {
              Pidl = IStream_ReadPidl(v4, (LPITEMIDLIST *)ItemPtr + 1);
              if ( Pidl >= 0 )
              {
                Pidl = IStream_Read(v4, ItemPtr + 5, 2u);
                if ( Pidl >= 0 )
                {
                  ItemPtr[4] = ILGetSizeAndDepth(v15, v16);
                  Pidl = 0;
                }
              }
            }
          }
          goto LABEL_18;
        }
        *((_DWORD *)ItemPtr + 1) = 0;
        pszPath[0] = 0;
        LOWORD(v18) = 0;
        Pidl = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD))v4->Read)(
                 v4->Read,
                 pstm,
                 &v18,
                 2,
                 0);
        if ( Pidl < 0 )
          goto LABEL_31;
        v11 = v18;
        if ( (unsigned __int16)v18 >= 0x104u )
        {
          v11 = 259;
          LOWORD(v18) = 259;
        }
        Pidl = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, WCHAR *, int, _DWORD))pstm->Read)(
                 pstm->Read,
                 pstm,
                 pszPath,
                 2 * v11,
                 0);
        if ( Pidl < 0 )
          goto LABEL_31;
        pszPath[(unsigned __int16)v18] = 0;
        FileNameW = PathFindFileNameW(pszPath);
        if ( StrCmpICW(FileNameW, L"shell32.dll") )
        {
          if ( LCMapStringW(0x400u, 0x100u, pszPath, wcslen(pszPath) + 1, DestStr, 260) )
            v13 = LookupItemInHashTable(a4, DestStr, 1);
          else
            v13 = 0;
        }
        else
        {
          v13 = AddHashItem(a4, L"shell32.dll");
        }
        *((_DWORD *)ItemPtr + 1) = v13;
        if ( !v13 )
        {
          Pidl = -2147024882;
LABEL_31:
          v4 = pstm;
          goto LABEL_18;
        }
        v4 = pstm;
        Pidl = IStream_Read(pstm, ItemPtr + 4, 4u);
      }
LABEL_18:
      v5 = a1;
      if ( Pidl < 0 )
        return Pidl;
    }
  }
  return result;
}
