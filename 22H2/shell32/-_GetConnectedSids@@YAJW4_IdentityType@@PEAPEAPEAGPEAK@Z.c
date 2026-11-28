/*
 * XREFs of ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x180365138
 * Callers:
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1803622C8 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ @ 0x18038A490 (-_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ.c)
 *     ?Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z @ 0x1803B3A34 (-Initialize@CItemSidMapping@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x1800422A8 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D2098 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801E2564 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z @ 0x180361698 (--$NextObject@UIPropertyStore@@@@YAJPEAUIEnumUnknown@@PEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x180364F70 (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetConnectedSids(unsigned int a1, unsigned __int16 ***a2, unsigned int *a3)
{
  unsigned __int64 v6; // rbx
  int Instance; // edi
  unsigned __int64 v8; // rsi
  HLOCAL *v9; // rcx
  unsigned __int64 v10; // rax
  struct IIdentityStore *ppv; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 **v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v6 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  Instance = CoCreateInstance(
               &GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
               0LL,
               1u,
               &GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IIdentityStore *, _QWORD, _QWORD, _QWORD, __int64 *))ppv->lpVtbl->EnumerateIdentities)(
                 ppv,
                 a1,
                 0LL,
                 0LL,
                 &v15);
    if ( Instance >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   (__int64)&v16,
                   2uLL);
      v8 = v17;
      if ( Instance >= 0 )
      {
        do
        {
          Instance = NextObject<IPropertyStore>(v15, &v14);
          if ( Instance )
            break;
          Instance = _GetConnectedSidFromPropertyStore(v14, ppv, (unsigned __int16 **)&hMem);
          if ( Instance >= 0 )
          {
            Instance = 0;
            if ( v8 != v19
              || (Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                               (__int64)&v16,
                               v8 + 1),
                  v8 = v17,
                  Instance >= 0) )
            {
              v17 = ++v8;
              v9 = (HLOCAL *)&v16[v8 - 1];
              if ( v9 )
                *v9 = hMem;
            }
            if ( Instance < 0 )
              LocalFree(hMem);
          }
          ((void (__fastcall *)(struct IPropertyStore *))v14->lpVtbl->Release)(v14);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
        {
          *a2 = v16;
          v10 = v8;
          v16 = 0LL;
          v8 = 0LL;
          v17 = 0LL;
          v19 = 0LL;
          *a3 = v10;
          Instance = v10 == 0;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v8 )
      {
        do
          CTContainer_PolicyLocalMem::DestroyMem(v16[v6++]);
        while ( v6 < v8 );
      }
      CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v16);
      CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v16);
    }
    ((void (__fastcall *)(struct IIdentityStore *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)Instance;
}
