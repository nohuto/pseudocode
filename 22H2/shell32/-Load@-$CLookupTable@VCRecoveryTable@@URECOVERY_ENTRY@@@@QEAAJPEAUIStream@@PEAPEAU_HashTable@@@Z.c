/*
 * XREFs of ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800AE7B0
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180061C74 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     AddHashItem @ 0x1800453F0 (AddHashItem.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x1800B8390 (DSA_SetItem.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800C02B0 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     Stream_ReadStringCoAllocW @ 0x180122680 (Stream_ReadStringCoAllocW.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(HDSA *a1, IStream *a2, struct _HashTable **a3)
{
  HRESULT result; // eax
  __int64 v7; // rcx
  int v8; // ebp
  LPITEMIDLIST *ItemPtr; // rbx
  IStream v10; // rax
  unsigned __int16 v11; // cx
  const WCHAR *FileNameW; // rax
  const unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-688h] BYREF
  int pv[3]; // [rsp+34h] [rbp-684h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-678h] BYREF
  unsigned __int16 v20[264]; // [rsp+250h] [rbp-468h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp-258h] BYREF

  result = IStream_Read(a2, pv, 4u);
  if ( result >= 0 )
  {
    StringCchPrintfW(v20, 260LL, L"%d", (unsigned int)pv[0]);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(v7, &ShellTraceId_Explorer_IconCache_TableSize_Info, v20);
    if ( DSA_SetItem(*a1, pv[0] - 1, &`CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load'::`5'::e) )
    {
      result = 0;
      v8 = 0;
      do
      {
        if ( v8 >= pv[0] )
          break;
        ItemPtr = (LPITEMIDLIST *)g_pfn_DSA_GetItemPtr(*a1, v8);
        result = IStream_Read(a2, ItemPtr, 2u);
        if ( result >= 0 && (*(_WORD *)ItemPtr & 3) != 0 )
        {
          if ( (*(_WORD *)ItemPtr & 3) == 1 )
          {
            ItemPtr[1] = 0LL;
            v10.lpVtbl = a2->lpVtbl;
            pszPath[0] = 0;
            v17[0] = 0;
            result = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))v10.lpVtbl->Read)(a2, v17, 2LL);
            if ( result >= 0 )
            {
              v11 = v17[0];
              if ( v17[0] >= 0x104u )
              {
                v11 = 259;
                v17[0] = 259;
              }
              result = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                         a2,
                         pszPath,
                         2 * (unsigned int)v11,
                         0LL);
              if ( result >= 0 )
              {
                pszPath[v17[0]] = 0;
                FileNameW = PathFindFileNameW(pszPath);
                if ( StrCmpICW(FileNameW, L"shell32.dll") )
                {
                  v15 = -1LL;
                  while ( pszPath[++v15] != 0 )
                    ;
                  if ( LCMapStringW(0x400u, 0x100u, pszPath, v15 + 1, DestStr, 260) )
                    v13 = AddHashItem(a3, DestStr);
                  else
                    v13 = 0LL;
                }
                else
                {
                  v13 = AddHashItem(a3, L"shell32.dll");
                }
                ItemPtr[1] = (LPITEMIDLIST)v13;
                if ( v13 )
                {
                  result = Stream_ReadStringCoAllocW(a2, v14, ItemPtr + 3);
                  if ( result >= 0 )
                    result = IStream_Read(a2, ItemPtr + 2, 4u);
                }
                else
                {
                  result = -2147024882;
                }
              }
            }
          }
          else if ( (*(_WORD *)ItemPtr & 3) == 2 )
          {
            result = IStream_ReadPidl(a2, ItemPtr + 1);
            if ( result >= 0 )
            {
              result = IStream_Read(a2, (char *)ItemPtr + 18, 2u);
              if ( result >= 0 )
              {
                *((_WORD *)ItemPtr + 8) = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)ItemPtr[1], 0LL);
                result = 0;
              }
            }
          }
          else if ( (*(_WORD *)ItemPtr & 3) != 3 )
          {
            result = -2147024883;
          }
        }
        ++v8;
      }
      while ( result >= 0 );
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
