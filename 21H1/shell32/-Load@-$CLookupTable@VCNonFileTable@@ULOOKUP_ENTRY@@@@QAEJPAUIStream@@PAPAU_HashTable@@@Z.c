/*
 * XREFs of ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x6991FE47
 * Callers:
 *     ?ReadLocations@CIconCache@@QAEJPAUIStream@@@Z @ 0x69910685 (-ReadLocations@CIconCache@@QAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     _AddHashItem@8 @ 0x69920610 (_AddHashItem@8.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_SetItem@12 @ 0x699598D0 (_DSA_SetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load(HDSA *this, IStream *pstm, int a3)
{
  HRESULT v4; // esi
  int v5; // ebx
  IStream_vtbl *v6; // ecx
  unsigned __int16 v7; // cx
  const WCHAR *FileNameW; // eax
  int v9; // eax
  _DWORD *ItemPtr; // [esp+10h] [ebp-62Ch]
  unsigned int v13; // [esp+18h] [ebp-624h] BYREF
  int pv; // [esp+1Ch] [ebp-620h] BYREF
  WCHAR DestStr[260]; // [esp+20h] [ebp-61Ch] BYREF
  unsigned __int16 v16[260]; // [esp+228h] [ebp-414h] BYREF
  WCHAR pszPath[260]; // [esp+430h] [ebp-20Ch] BYREF

  v4 = IStream_Read(pstm, &pv, 4u);
  if ( v4 >= 0 )
  {
    StringCchPrintfW(v16, 0x104u, L"%d", pv);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v16);
    v4 = -2147024882;
    if ( DSA_SetItem(*this, pv - 1, `CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load'::`5'::e) )
    {
      v4 = 0;
      v5 = 0;
      do
      {
        if ( v5 >= pv )
          break;
        ItemPtr = g_pfn_DSA_GetItemPtr(*this, v5);
        ItemPtr[3] = 0;
        v6 = pstm->__vftable;
        pszPath[0] = 0;
        LOWORD(v13) = 0;
        v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD))v6->Read)(
               v6->Read,
               pstm,
               &v13,
               2,
               0);
        if ( v4 >= 0 )
        {
          v7 = v13;
          if ( (unsigned __int16)v13 >= 0x104u )
          {
            v7 = 259;
            LOWORD(v13) = 259;
          }
          v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, void *, ULONG, ULONG *), IStream *, WCHAR *, int, _DWORD))pstm->Read)(
                 pstm->Read,
                 pstm,
                 pszPath,
                 2 * v7,
                 0);
          if ( v4 >= 0 )
          {
            pszPath[(unsigned __int16)v13] = 0;
            FileNameW = PathFindFileNameW(pszPath);
            if ( StrCmpICW(FileNameW, L"shell32.dll") )
            {
              if ( LCMapStringW(0x400u, 0x100u, pszPath, wcslen(pszPath) + 1, DestStr, 260) )
                v9 = AddHashItem(a3, DestStr);
              else
                v9 = 0;
            }
            else
            {
              v9 = AddHashItem(a3, L"shell32.dll");
            }
            ItemPtr[3] = v9;
            if ( v9 )
              v4 = IStream_Read(pstm, ItemPtr, 0xCu);
            else
              v4 = -2147024882;
          }
        }
        ++v5;
      }
      while ( v4 >= 0 );
    }
  }
  return v4;
}
