/*
 * XREFs of ?_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z @ 0x69B4B734
 * Callers:
 *     ?GetConnectedSid@@YGJPAPAG@Z @ 0x69B4905F (-GetConnectedSid@@YGJPAPAG@Z.c)
 *     ?_EnsureInitialized@CDiscretionaryShareHelper@@AAEJXZ @ 0x69B6A32F (-_EnsureInitialized@CDiscretionaryShareHelper@@AAEJXZ.c)
 *     ?Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z @ 0x69B8B894 (-Initialize@CItemSidMapping@@QAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 *     ??$NextObject@UIPropertyStore@@@@YGJPAUIEnumUnknown@@PAPAUIPropertyStore@@@Z @ 0x69B4871A (--$NextObject@UIPropertyStore@@@@YGJPAUIEnumUnknown@@PAPAUIPropertyStore@@@Z.c)
 *     ?_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z @ 0x69B4B5FC (-_GetConnectedSidFromPropertyStore@@YGJPAUIPropertyStore@@PAUIIdentityStore@@PAPAG@Z.c)
 */

int __userpurge _GetConnectedSids@<eax>(
        _DWORD *a1@<edx>,
        void *a2@<ecx>,
        int *a3,
        unsigned __int16 ***a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  int ConnectedSidFromPropertyStore; // edi
  void (__thiscall *v7)(_DWORD, _DWORD); // esi
  int v8; // ecx
  bool v9; // sf
  int v10; // ecx
  HLOCAL *v11; // ecx
  int v12; // eax
  int v13; // eax
  unsigned int v14; // esi
  struct IIdentityStore *v16; // [esp+0h] [ebp-4Ch]
  unsigned __int16 **v17; // [esp+4h] [ebp-48h]
  void *v19; // [esp+18h] [ebp-34h] BYREF
  HLOCAL hMem; // [esp+1Ch] [ebp-30h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-2Ch] BYREF
  void *v22; // [esp+24h] [ebp-28h] BYREF
  int v23; // [esp+28h] [ebp-24h] BYREF
  int v24; // [esp+2Ch] [ebp-20h]
  int v25; // [esp+30h] [ebp-1Ch]
  int v26; // [esp+34h] [ebp-18h]
  int v27; // [esp+48h] [ebp-4h]

  v22 = a2;
  v5 = 0;
  *a1 = 0;
  *a3 = 0;
  ConnectedSidFromPropertyStore = CoCreateInstance(
                                    &_GUID_30d49246_d217_465f_b00b_ac9ddd652eb7,
                                    0,
                                    1u,
                                    &_GUID_df586fa5_6f35_44f1_b209_b38e169772eb,
                                    &ppv);
  if ( ConnectedSidFromPropertyStore < 0 )
    return ConnectedSidFromPropertyStore;
  v7 = *(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)ppv + 28);
  ConnectedSidFromPropertyStore = ((int (__thiscall *)(void (__thiscall *)(_DWORD, _DWORD), LPVOID, void *, _DWORD, _DWORD, void **))v7)(
                                    v7,
                                    ppv,
                                    v22,
                                    0,
                                    0,
                                    &v19);
  if ( ConnectedSidFromPropertyStore < 0 )
    goto LABEL_19;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  ConnectedSidFromPropertyStore = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                                    (unsigned int)&v23,
                                    0,
                                    (unsigned int)v7,
                                    2u,
                                    v8);
  if ( ConnectedSidFromPropertyStore < 0 )
    goto LABEL_16;
  do
  {
    ConnectedSidFromPropertyStore = NextObject<IPropertyStore>(v19, &v22);
    v9 = ConnectedSidFromPropertyStore < 0;
    if ( ConnectedSidFromPropertyStore )
      break;
    ConnectedSidFromPropertyStore = _GetConnectedSidFromPropertyStore((int)ppv, (int)v22, (LPWSTR *)&hMem, v16, v17);
    if ( ConnectedSidFromPropertyStore >= 0 )
    {
      v10 = v24;
      ConnectedSidFromPropertyStore = 0;
      if ( v24 != v26 )
        goto LABEL_9;
      ConnectedSidFromPropertyStore = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                                        (unsigned int)&v23,
                                        0,
                                        (unsigned int)v7,
                                        v24 + 1,
                                        v24);
      if ( ConnectedSidFromPropertyStore >= 0 )
      {
        v10 = v24;
LABEL_9:
        v24 = v10 + 1;
        v11 = (HLOCAL *)(v23 - 4 + 4 * (v10 + 1));
        if ( v11 )
          *v11 = hMem;
        goto LABEL_13;
      }
      LocalFree(hMem);
    }
LABEL_13:
    v7 = *(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v22 + 8);
    v7(v7, v22);
    v9 = ConnectedSidFromPropertyStore < 0;
  }
  while ( ConnectedSidFromPropertyStore >= 0 );
  if ( !v9 )
  {
    v12 = v23;
    v23 = 0;
    v26 = 0;
    *a1 = v12;
    v13 = v24;
    v24 = 0;
    *a3 = v13;
    ConnectedSidFromPropertyStore = v13 == 0;
  }
LABEL_16:
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  v27 = 1;
  v14 = v24;
  if ( v24 )
  {
    do
      CTContainer_PolicyLocalMem::DestroyMem(*(void **)(v23 + 4 * v5++));
    while ( v5 < v14 );
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v23);
  LOBYTE(v27) = 2;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)&v23);
  v27 = -1;
LABEL_19:
  (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return ConnectedSidFromPropertyStore;
}
