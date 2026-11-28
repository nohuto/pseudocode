/*
 * XREFs of ?s_InitializeListWithEntries@CSimpleAppList@@CGKPAX@Z @ 0x102B3120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x1020628D (-_MakeRoomAt@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QBEJABVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@ABQAGPAI@Z @ 0x102B1D19 (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x102B23BC (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 *     ?PostMessageW@CAppListHelper@@QAE_NIIJ@Z @ 0x102B23F6 (-PostMessageW@CAppListHelper@@QAE_NIIJ@Z.c)
 *     ?Release@CAppListHelper@@QAEKXZ @ 0x102B2519 (-Release@CAppListHelper@@QAEKXZ.c)
 *     ?GetAppDisplayNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E7E39 (-GetAppDisplayNameFromAppId@@YGJPBGPAPAG@Z.c)
 */

unsigned int __userpurge CSimpleAppList::s_InitializeListWithEntries@<eax>(
        struct _ITEMID_CHILD **a1@<edi>,
        unsigned int *a2@<esi>,
        LPCITEMIDLIST *a3)
{
  LPCITEMIDLIST *v3; // ebx
  void *v4; // edi
  unsigned int *v5; // ecx
  char v6; // al
  unsigned int v7; // edi
  int v8; // esi
  char *v9; // edi
  unsigned __int16 *v10; // ecx
  unsigned int *v12; // esi
  unsigned int v13; // ebx
  int v14; // ecx
  WCHAR **v15; // ecx
  WCHAR *v16; // eax
  void *v17; // edi
  unsigned int v18; // ebx
  IBindCtx_vtbl *v19; // esi
  WPARAM v21; // [esp-10h] [ebp-40h]
  struct _ITEMID_CHILD **v22; // [esp-8h] [ebp-38h]
  unsigned int *v23; // [esp-4h] [ebp-34h]
  int v24; // [esp+Ch] [ebp-24h]
  struct IBindCtx v25; // [esp+10h] [ebp-20h] BYREF
  unsigned int v26; // [esp+14h] [ebp-1Ch] BYREF
  int v27; // [esp+18h] [ebp-18h]
  unsigned int v28; // [esp+1Ch] [ebp-14h] BYREF
  void *ppv; // [esp+20h] [ebp-10h] BYREF
  int v30; // [esp+24h] [ebp-Ch] BYREF
  WCHAR *v31; // [esp+28h] [ebp-8h] BYREF
  char v32; // [esp+2Fh] [ebp-1h]

  v3 = a3;
  if ( CoInitializeEx(0, 6u) >= 0 )
  {
    v23 = a2;
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( SHCreateItemFromIDList(a3[3], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v22 = a1;
      v4 = ppv;
      v30 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             0,
             &BHID_SFObject,
             &_GUID_000214e6_0000_0000_c000_000000000046,
             &v30) >= 0 )
      {
        v6 = 1;
        v7 = 0;
        v32 = 1;
        v24 = 0;
        v8 = 0;
        v27 = 0;
        while ( 1 )
        {
          if ( v7 >= (unsigned int)v3[6] )
            goto LABEL_43;
          v9 = (char *)v3[5] + v8;
          if ( *((_DWORD *)v9 + 2) > 1u )
            break;
          if ( *((_DWORD *)v9 + 2) == 1 )
          {
            if ( ParseDisplayNameChild(v30, 0, **((HWND **)v9 + 1), &v25, (unsigned __int16 *)&v25, v5, v22, v23) >= 0 )
            {
              v19 = v25.__vftable;
              HIDWORD(v21) = v25;
              LODWORD(v21) = 0;
              if ( CAppListHelper::PostMessageW((HWND *)v3, 0x40Au, v21) )
              {
                v19 = 0;
                v25.__vftable = 0;
              }
              else
              {
                v32 = 0;
              }
              ILFree((LPITEMIDLIST)v19);
              goto LABEL_40;
            }
LABEL_41:
            v6 = v32;
          }
          v8 += 20;
          v7 = v24 + 1;
          v27 = v8;
          ++v24;
          if ( !v6 )
            goto LABEL_43;
        }
        v10 = *(unsigned __int16 **)v9;
        while ( *v10++ )
          ;
        if ( _AllocStringWorker<CTCoAllocPolicy>(
               *(unsigned __int16 **)v9,
               ((int)v10 - *(_DWORD *)v9 - 2) >> 1,
               ((int)v10 - *(_DWORD *)v9 - 2) >> 1,
               (unsigned __int16 **)&v28) >= 0 )
        {
          v12 = (unsigned int *)operator new(0x10u);
          if ( v12 )
          {
            *v12 = 0;
            v12[1] = 0;
            v12[2] = 0;
            v12[3] = 0;
          }
          else
          {
            v12 = 0;
          }
          if ( v12 )
          {
            if ( *((_DWORD *)v9 + 2) )
            {
              v13 = 0;
              do
              {
                if ( GetAppDisplayNameFromAppId((const unsigned __int16 *)v22, (unsigned __int16 **)v23) >= 0 )
                {
                  CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
                    v12,
                    v14,
                    (PCNZWCH *)&v31,
                    &v26);
                  if ( CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::_MakeRoomAt(
                         v12,
                         v26) < 0 )
                  {
                    v16 = v31;
                  }
                  else
                  {
                    v15 = (WCHAR **)(*v12 + 4 * v26);
                    if ( v15 )
                      *v15 = v31;
                    v16 = 0;
                    v31 = 0;
                  }
                  CoTaskMemFree(v16);
                }
                ++v13;
              }
              while ( v13 < *((_DWORD *)v9 + 2) );
              v3 = a3;
            }
            v17 = (void *)v28;
            if ( CAppListHelper::PostMessageW((HWND *)v3, 0x40Eu, __PAIR64__((unsigned int)v12, v28)) )
            {
              v17 = 0;
              v28 = 0;
            }
            else
            {
              v32 = 0;
              if ( v12[1] )
              {
                v18 = 0;
                do
                  CoTaskMemFree(*(LPVOID *)(*v12 + 4 * v18++));
                while ( v18 < v12[1] );
                v3 = a3;
              }
              CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v12);
              CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v12);
              operator delete(v12);
            }
          }
          else
          {
            v17 = (void *)v28;
          }
          CoTaskMemFree(v17);
LABEL_40:
          v8 = v27;
        }
        goto LABEL_41;
      }
LABEL_43:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  CAppListHelper::PostMessageW((HWND *)v3, 0x40Du, 0LL);
  CAppListHelper::Release((CAppListHelper *)v3);
  return 0;
}
