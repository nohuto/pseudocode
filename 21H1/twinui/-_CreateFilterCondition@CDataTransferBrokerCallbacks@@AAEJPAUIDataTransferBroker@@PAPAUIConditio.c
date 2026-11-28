/*
 * XREFs of ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AAEJPAUIDataTransferBroker@@PAPAUICondition@@@Z @ 0x10369BB6
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z @ 0x10369640 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UAGJPAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PAUIGestureClient@@@@@@QAEJII@Z @ 0x101A4CA5 (-_EnsureCapacity@-$CTSimpleArray@PAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIGestureC.c)
 *     ?SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x103696C3 (-SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@.c)
 */

HRESULT __thiscall CDataTransferBrokerCallbacks::_CreateFilterCondition(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct ICondition **a3)
{
  unsigned int v3; // edi
  HRESULT v4; // ebx
  int v5; // eax
  unsigned int v6; // eax
  int v7; // ecx
  enum tagCONDITION_TYPE v8; // eax
  unsigned int *v9; // esi
  unsigned int **v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  int v13; // ecx
  enum tagCONDITION_TYPE v14; // eax
  unsigned int *v15; // esi
  unsigned int **v16; // eax
  _DWORD **v17; // esi
  enum tagCONDITION_TYPE v18; // ebx
  const struct _GUID *v20; // [esp+0h] [ebp-50h]
  void **v21; // [esp+4h] [ebp-4Ch]
  _WORD v22[4]; // [esp+10h] [ebp-40h] BYREF
  int v23; // [esp+18h] [ebp-38h]
  LPVOID pv; // [esp+20h] [ebp-30h] BYREF
  enum tagCONDITION_TYPE v25; // [esp+24h] [ebp-2Ch]
  int v26; // [esp+28h] [ebp-28h]
  int v27; // [esp+2Ch] [ebp-24h]
  int v28; // [esp+30h] [ebp-20h] BYREF
  int v29; // [esp+34h] [ebp-1Ch]
  int v30; // [esp+38h] [ebp-18h]
  unsigned int v31; // [esp+3Ch] [ebp-14h] BYREF
  unsigned int v32; // [esp+40h] [ebp-10h] BYREF
  int v33; // [esp+44h] [ebp-Ch]
  LPVOID ppv; // [esp+48h] [ebp-8h] BYREF
  unsigned int *v35; // [esp+4Ch] [ebp-4h] BYREF

  v3 = 0;
  *a3 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = CoCreateInstance(
         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0,
         1u,
         &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  if ( v4 < 0 )
    goto LABEL_39;
  pv = 0;
  v5 = *(_DWORD *)a2;
  v25 = CT_AND_CONDITION;
  v26 = 0;
  v27 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, struct IDataTransferBroker *, unsigned int *))(v5 + 36))(
         *(_DWORD *)(v5 + 36),
         a2,
         &v32);
  v33 = 0;
  v35 = (unsigned int *)v4;
  v6 = 0;
  if ( v4 < 0 )
    goto LABEL_32;
  while ( v6 < v32 )
  {
    v28 = 0;
    v29 = 0;
    v30 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v29 = -1;
    v30 = -1;
    v4 = (*(int (__thiscall **)(_DWORD, struct IDataTransferBroker *, int, int *))(*(_DWORD *)a2 + 40))(
           *(_DWORD *)(*(_DWORD *)a2 + 40),
           a2,
           v33,
           &v28);
    if ( v4 >= 0 )
    {
      v35 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
      v22[0] = 31;
      v23 = v28;
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, const PROPERTYKEY *, int, _WORD *, _DWORD, const WCHAR *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, unsigned int **))(*(_DWORD *)ppv + 56))(
             *(_DWORD *)(*(_DWORD *)ppv + 56),
             ppv,
             &PKEY_DataObjectFormat,
             1,
             v22,
             0,
             &pszDefault,
             0,
             0,
             0,
             0,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             &v35);
      if ( v4 >= 0 )
      {
        v8 = v25;
        v4 = 0;
        v9 = v35;
        if ( v25 != v27 )
          goto LABEL_9;
        v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)&pv,
               0,
               v35,
               v25 + 1,
               v7);
        if ( v4 >= 0 )
        {
          v8 = v25;
LABEL_9:
          v25 = v8 + 1;
          v10 = (unsigned int **)((char *)pv + 4 * v8);
          if ( v10 )
            *v10 = v9;
          v35 = 0;
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v6 = ++v33;
    if ( v4 < 0 )
      break;
  }
  v35 = (unsigned int *)v4;
  if ( v4 < 0 )
    goto LABEL_32;
  v4 = (*(int (__thiscall **)(_DWORD, struct IDataTransferBroker *, unsigned int *))(*(_DWORD *)a2 + 44))(
         *(_DWORD *)(*(_DWORD *)a2 + 44),
         a2,
         &v31);
  v33 = 0;
  v35 = (unsigned int *)v4;
  v12 = 0;
  if ( v4 < 0 )
    goto LABEL_32;
  while ( v12 < v31 )
  {
    v28 = 0;
    v29 = 0;
    v30 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v29 = -1;
    v30 = -1;
    v4 = (*(int (__thiscall **)(_DWORD, struct IDataTransferBroker *, int, int *))(*(_DWORD *)a2 + 48))(
           *(_DWORD *)(*(_DWORD *)a2 + 48),
           a2,
           v33,
           &v28);
    if ( v4 >= 0 )
    {
      v35 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
      v22[0] = 31;
      v23 = v28;
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int *, int, _WORD *, _DWORD, const WCHAR *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, unsigned int **))(*(_DWORD *)ppv + 56))(
             *(_DWORD *)(*(_DWORD *)ppv + 56),
             ppv,
             PKEY_AppContract_SupportedFileTypes,
             1,
             v22,
             0,
             &pszDefault,
             0,
             0,
             0,
             0,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             &v35);
      if ( v4 >= 0 )
      {
        v14 = v25;
        v4 = 0;
        v15 = v35;
        if ( v25 != v27 )
          goto LABEL_22;
        v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (unsigned int)&pv,
               0,
               v35,
               v25 + 1,
               v13);
        if ( v4 >= 0 )
        {
          v14 = v25;
LABEL_22:
          v25 = v14 + 1;
          v16 = (unsigned int **)((char *)pv + 4 * v14);
          if ( v16 )
            *v16 = v15;
          v35 = 0;
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v35);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v28);
    v12 = ++v33;
    if ( v4 < 0 )
      break;
  }
  v35 = (unsigned int *)v4;
  if ( v4 < 0 )
  {
LABEL_32:
    v17 = (_DWORD **)pv;
    goto LABEL_33;
  }
  v17 = (_DWORD **)pv;
  if ( v25 )
    v4 = SHCombineMultipleConditionsEx(
           (int)pv,
           1u,
           v25,
           (struct ICondition **)ppv,
           v11,
           (struct IConditionFactory2 *)a3,
           v20,
           v21);
  else
    v4 = -2144927168;
  v35 = (unsigned int *)v4;
LABEL_33:
  if ( v25 )
  {
    v18 = v25;
    do
    {
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v17[v3] + 8))(*(_DWORD *)(*v17[v3] + 8), v17[v3]);
      v17 = (_DWORD **)pv;
      ++v3;
    }
    while ( v3 < v18 );
    v4 = (HRESULT)v35;
  }
  if ( pv )
    CoTaskMemFree(pv);
LABEL_39:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
