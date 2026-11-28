/*
 * XREFs of ?_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PAPAUICondition@@@Z @ 0x1037E945
 * Callers:
 *     ?_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z @ 0x1037ED5D (-_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z @ 0x1037EED5 (-_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z @ 0x1037F02F (-_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ?SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x103696C3 (-SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@.c)
 *     ?CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@ABU_tagpropertykey@@PAPBGIPAPAUICondition@@@Z @ 0x103DADD0 (-CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

HRESULT __thiscall SharingUI::_CreateConditionHelper(
        unsigned int *this,
        int a2,
        int a3,
        int a4,
        struct IConditionFactory2 *a5)
{
  unsigned int v6; // ebx
  _DWORD **v7; // esi
  enum tagCONDITION_TYPE v8; // edi
  int v9; // eax
  _DWORD *v10; // ecx
  unsigned int *v11; // esi
  int v12; // ecx
  unsigned int *v13; // esi
  int v14; // eax
  const struct _GUID *v16; // [esp+0h] [ebp-30h]
  void **v17; // [esp+4h] [ebp-2Ch]
  LPVOID pv; // [esp+Ch] [ebp-24h] BYREF
  enum tagCONDITION_TYPE v19; // [esp+10h] [ebp-20h]
  int v20; // [esp+14h] [ebp-1Ch]
  int v21; // [esp+18h] [ebp-18h]
  unsigned int v22; // [esp+1Ch] [ebp-14h]
  LPVOID ppv; // [esp+20h] [ebp-10h] BYREF
  unsigned int v24; // [esp+24h] [ebp-Ch] BYREF
  unsigned int *v25; // [esp+28h] [ebp-8h] BYREF
  HRESULT v26; // [esp+2Ch] [ebp-4h]

  v6 = 0;
  v25 = this;
  a5->lpVtbl = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v26 = CoCreateInstance(
          &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
          0,
          1u,
          &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
          &ppv);
  if ( v26 < 0 || !this[67] )
    goto LABEL_25;
  v7 = 0;
  v20 = 0;
  v8 = CT_AND_CONDITION;
  pv = 0;
  v19 = CT_AND_CONDITION;
  v21 = 0;
  v24 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  v9 = CreateConditionForExtensionList(a2, 1, a4, &PKEY_DataObjectFormat, v25[66], v25[67], &v24);
  v26 = v9;
  if ( v9 < 0 )
    goto LABEL_21;
  v10 = (_DWORD *)v24;
  v22 = v24;
  if ( v24 )
  {
    v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
           (unsigned int)&pv,
           0,
           0,
           1u,
           v24);
    v8 = v19;
    v7 = (_DWORD **)pv;
    v26 = v9;
    if ( v9 < 0 )
      goto LABEL_21;
    v8 = v19 + 1;
    v19 = v8;
    v10 = (char *)pv + 4 * v8 - 4;
    if ( v10 )
      *v10 = v22;
    v24 = 0;
  }
  v11 = v25;
  if ( v25[71] )
  {
    v25 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    v26 = CreateConditionForExtensionList(a2, 1, a4, PKEY_AppContract_SupportedFileTypes, v11[70], v11[71], &v25);
    if ( v26 >= 0 )
    {
      v13 = v25;
      if ( v25 )
      {
        v26 = 0;
        if ( v8 != v21
          || (v14 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (unsigned int)&pv,
                      0,
                      v25,
                      v8 + 1,
                      v12),
              v8 = v19,
              v26 = v14,
              v14 >= 0) )
        {
          ++v8;
          if ( (char *)pv + 4 * v8 != (LPVOID)4 )
            *((_DWORD *)pv + v8 - 1) = v13;
          v25 = 0;
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    v9 = v26;
  }
  v7 = (_DWORD **)pv;
  if ( v9 < 0 )
    goto LABEL_21;
  if ( v8 )
  {
    v26 = SHCombineMultipleConditionsEx((int)pv, 1u, v8, (struct ICondition **)ppv, (unsigned int)v10, a5, v16, v17);
LABEL_21:
    if ( v8 )
    {
      do
      {
        (*(void (__thiscall **)(_DWORD, _DWORD *))(*v7[v6] + 8))(*(_DWORD *)(*v7[v6] + 8), v7[v6]);
        v7 = (_DWORD **)pv;
        ++v6;
      }
      while ( v6 < v8 );
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_25:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v26;
}
