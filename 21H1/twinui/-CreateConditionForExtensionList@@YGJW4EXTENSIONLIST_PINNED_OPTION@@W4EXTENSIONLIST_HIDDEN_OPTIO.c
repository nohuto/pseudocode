/*
 * XREFs of ?CreateConditionForExtensionList@@YGJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@ABU_tagpropertykey@@PAPBGIPAPAUICondition@@@Z @ 0x103DADD0
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z @ 0x103275F2 (-_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUICondition@@@Z @ 0x1033ADD0 (-v_GetAppExtensionListCondition@CFilePickerController@@EAEJW4EXTENSIONLIST_PINNED_OPTION@@PAPAUI.c)
 *     ?_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PAPAUICondition@@@Z @ 0x1037E945 (-_CreateConditionHelper@SharingUI@@AAEJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CPropVariantArg@@QAE@W4IsBOOL@@H@Z @ 0x102AAD27 (--0CPropVariantArg@@QAE@W4IsBOOL@@H@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x10302A04 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x103696C3 (-SHCombineMultipleConditionsEx@@YGJW4tagCONDITION_TYPE@@PAPAUICondition@@IPAUIConditionFactory2@.c)
 *     ?_AddConditionToArray@@YGJAAV?$CCoSimpleArray@PAUICondition@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUICondition@@@@@@PAUICondition@@@Z @ 0x103DC68C (-_AddConditionToArray@@YGJAAV-$CCoSimpleArray@PAUICondition@@$0PPPPPPPO@V-$CSimpleArrayStandardC.c)
 */

HRESULT __fastcall CreateConditionForExtensionList(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        struct IConditionFactory2 *a7)
{
  unsigned int v8; // edi
  HRESULT v9; // ebx
  int v10; // ecx
  _WORD *v11; // eax
  int v12; // ecx
  _WORD *v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // esi
  enum tagCONDITION_TYPE v16; // esi
  unsigned int v17; // ecx
  _DWORD **v18; // ebx
  enum tagCONDITION_TYPE v19; // esi
  _DWORD **v20; // ebx
  struct IConditionFactory2Vtbl *v22; // [esp+B0h] [ebp-54h]
  const struct _GUID *v23; // [esp+B4h] [ebp-50h]
  void **v24; // [esp+B8h] [ebp-4Ch]
  HRESULT v25; // [esp+C4h] [ebp-40h]
  int v26; // [esp+C4h] [ebp-40h]
  LPVOID ppv; // [esp+C8h] [ebp-3Ch] BYREF
  IConditionFactory2 v28; // [esp+CCh] [ebp-38h] BYREF
  int v29; // [esp+D0h] [ebp-34h]
  LPVOID v30; // [esp+D4h] [ebp-30h] BYREF
  enum tagCONDITION_TYPE v31; // [esp+D8h] [ebp-2Ch]
  int v32; // [esp+DCh] [ebp-28h]
  int v33; // [esp+E0h] [ebp-24h]
  LPVOID pv; // [esp+E4h] [ebp-20h] BYREF
  enum tagCONDITION_TYPE v35; // [esp+E8h] [ebp-1Ch]
  double v36; // [esp+ECh] [ebp-18h]
  _WORD v37[4]; // [esp+F4h] [ebp-10h] BYREF
  int v38; // [esp+FCh] [ebp-8h]

  v29 = a2;
  v8 = 0;
  a7->lpVtbl = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v9 = CoCreateInstance(
         &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0,
         1u,
         &_GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
         &ppv);
  v25 = v9;
  if ( v9 < 0 )
    goto LABEL_48;
  v30 = 0;
  v31 = CT_AND_CONDITION;
  v32 = 0;
  v33 = 0;
  if ( a1 )
  {
    v28.lpVtbl = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
    v11 = CPropVariantArg::CPropVariantArg(v37, v10, a1 == 1);
    v9 = (*(int (__thiscall **)(_DWORD, LPVOID, const struct _tagpropertykey *, int, _WORD *, _DWORD, const WCHAR *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, IConditionFactory2 *))(*(_DWORD *)ppv + 56))(
           *(_DWORD *)(*(_DWORD *)ppv + 56),
           ppv,
           &PKEY_AppContract_Pinned,
           1,
           v11,
           0,
           &pszDefault,
           0,
           0,
           0,
           0,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v28);
    v25 = v9;
    if ( v9 >= 0 )
    {
      v9 = _AddConditionToArray(&v30, v28.lpVtbl);
      v25 = v9;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
  }
  if ( v9 < 0 )
    goto LABEL_41;
  if ( v29 )
  {
    v28.lpVtbl = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
    v13 = CPropVariantArg::CPropVariantArg(v37, v12, 0);
    v9 = (*(int (__thiscall **)(_DWORD, LPVOID, const struct _tagpropertykey *, int, _WORD *, _DWORD, const WCHAR *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, IConditionFactory2 *))(*(_DWORD *)ppv + 56))(
           *(_DWORD *)(*(_DWORD *)ppv + 56),
           ppv,
           &PKEY_AppContract_Hidden,
           1,
           v13,
           0,
           &pszDefault,
           0,
           0,
           0,
           0,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v28);
    v25 = v9;
    if ( v9 >= 0 )
    {
      v9 = _AddConditionToArray(&v30, v28.lpVtbl);
      v25 = v9;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
  }
  if ( v9 < 0 )
    goto LABEL_41;
  if ( a3 == 1 )
  {
    v28.lpVtbl = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
    LOWORD(pv) = 5;
    v36 = 0.0;
    v9 = (*(int (__thiscall **)(_DWORD, LPVOID, const struct _tagpropertykey *, int, LPVOID *, _DWORD, const WCHAR *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, IConditionFactory2 *))(*(_DWORD *)ppv + 56))(
           *(_DWORD *)(*(_DWORD *)ppv + 56),
           ppv,
           &PKEY_AppContract_Relevance,
           4,
           &pv,
           0,
           &pszDefault,
           0,
           0,
           0,
           0,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v28);
    v25 = v9;
    if ( v9 >= 0 )
    {
      v9 = _AddConditionToArray(&v30, v28.lpVtbl);
      v25 = v9;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
  }
  if ( v9 < 0 )
  {
LABEL_41:
    v19 = v31;
LABEL_42:
    if ( v19 == CT_AND_CONDITION )
      goto LABEL_46;
    goto LABEL_43;
  }
  if ( !operator==(a4, &PKEY_Null) && a5 && a6 )
  {
    pv = 0;
    v15 = 0;
    v35 = CT_AND_CONDITION;
    v36 = 0.0;
    v26 = 0;
    do
    {
      if ( v15 >= a6 )
        break;
      v28.lpVtbl = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
      v37[0] = 31;
      v38 = *(_DWORD *)(a5 + 4 * v15);
      v9 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, _WORD *, _DWORD, const WCHAR *, _DWORD, _DWORD, _DWORD, _DWORD, GUID *, IConditionFactory2 *))(*(_DWORD *)ppv + 56))(
             *(_DWORD *)(*(_DWORD *)ppv + 56),
             ppv,
             a4,
             1,
             v37,
             0,
             &pszDefault,
             0,
             0,
             0,
             0,
             &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             &v28);
      if ( v9 >= 0 )
        v9 = _AddConditionToArray(&pv, v28.lpVtbl);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
      v15 = ++v26;
    }
    while ( v9 >= 0 );
    v16 = v35;
    v25 = v9;
    if ( v9 >= 0 )
    {
      if ( v35 == CT_AND_CONDITION )
      {
LABEL_34:
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_36;
      }
      v28.lpVtbl = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
      v9 = SHCombineMultipleConditionsEx((int)pv, 1u, v16, (struct ICondition **)ppv, v17, &v28, v23, v24);
      v25 = v9;
      if ( v9 >= 0 )
      {
        v9 = _AddConditionToArray(&v30, v28.lpVtbl);
        v25 = v9;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
    }
    if ( v16 )
    {
      v18 = (_DWORD **)pv;
      do
      {
        (*(void (__thiscall **)(_DWORD, _DWORD *))(*v18[v8] + 8))(*(_DWORD *)(*v18[v8] + 8), v18[v8]);
        ++v8;
      }
      while ( v8 < v35 );
      v9 = v25;
      v8 = 0;
    }
    goto LABEL_34;
  }
LABEL_36:
  v19 = v31;
  if ( v9 < 0 )
    goto LABEL_42;
  if ( v31 == CT_AND_CONDITION )
    goto LABEL_46;
  if ( v31 != CT_OR_CONDITION )
  {
    v9 = SHCombineMultipleConditionsEx((int)v30, 0, v31, (struct ICondition **)ppv, v14, a7, v23, v24);
    v25 = v9;
    goto LABEL_42;
  }
  v22 = *(struct IConditionFactory2Vtbl **)v30;
  a7->lpVtbl = *(struct IConditionFactory2Vtbl **)v30;
  (*((void (__thiscall **)(_DWORD, struct IConditionFactory2Vtbl *))v22->QueryInterface + 1))(
    *((_DWORD *)v22->QueryInterface + 1),
    v22);
LABEL_43:
  v20 = (_DWORD **)v30;
  do
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v20[v8] + 8))(*(_DWORD *)(*v20[v8] + 8), v20[v8]);
    ++v8;
  }
  while ( v8 < v31 );
  v9 = v25;
LABEL_46:
  if ( v30 )
    CoTaskMemFree(v30);
LABEL_48:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v9;
}
