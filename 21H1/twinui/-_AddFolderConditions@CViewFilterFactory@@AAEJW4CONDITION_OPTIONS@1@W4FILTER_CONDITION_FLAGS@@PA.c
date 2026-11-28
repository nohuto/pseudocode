/*
 * XREFs of ?_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x103260BB
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x10327245 (-_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3ABU_GUID@@PAPAX@Z @ 0x10327328 (-_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUt.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x10327381 (-_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AAE_NXZ @ 0x1032853B (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AAE_NXZ.c)
 */

int __thiscall CViewFilterFactory::_AddFolderConditions(
        CViewFilterFactory *this,
        int a2,
        char a3,
        CEnumerableObjectCollection *a4)
{
  int Instance; // edi
  const struct _GUID *v6; // ecx
  CEnumerableObjectCollection *v7; // esi
  unsigned __int16 *p_Data2; // eax
  int v9; // ebx
  CViewFilterFactory *Data1; // ebx
  const PROPERTYKEY *v11; // edi
  const struct _GUID *v12; // ecx
  const struct _GUID *v13; // ecx
  const PROPERTYKEY *v14; // eax
  const PROPERTYKEY *v15; // eax
  const struct _GUID *v16; // ecx
  const struct _GUID *v17; // ecx
  const struct _GUID *v18; // ecx
  const struct _GUID *v19; // ecx
  const struct _GUID *v21; // [esp+0h] [ebp-60h]
  const struct _GUID *v22; // [esp+0h] [ebp-60h]
  void **v23; // [esp+4h] [ebp-5Ch]
  void **v24; // [esp+4h] [ebp-5Ch]
  struct tagPROPVARIANT v25; // [esp+10h] [ebp-50h] BYREF
  struct tagPROPVARIANT v26; // [esp+20h] [ebp-40h] BYREF
  CEnumerableObjectCollection *v27; // [esp+30h] [ebp-30h] BYREF
  struct _GUID v28; // [esp+34h] [ebp-2Ch] BYREF
  void *v29; // [esp+44h] [ebp-1Ch] BYREF
  struct IObjectCollection *v30; // [esp+48h] [ebp-18h] BYREF
  struct IObjectCollection *v31; // [esp+4Ch] [ebp-14h] BYREF
  struct IObjectCollection *v32[3]; // [esp+50h] [ebp-10h] BYREF
  int v33; // [esp+5Ch] [ebp-4h]

  v28.Data1 = (unsigned int)this;
  v29 = 0;
  Instance = 0;
  v30 = 0;
  v33 = 1;
  *(_DWORD *)v28.Data4 = 0;
  if ( a2 != 1 )
  {
    v7 = a4;
    *(_DWORD *)&v28.Data4[4] = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v28.Data4[4]);
    p_Data2 = (unsigned __int16 *)&v28.Data4[4];
    v33 = 4;
    v9 = 2;
    goto LABEL_9;
  }
  Instance = CEnumerableObjectCollection::CreateInstance(&v30, v21, v23);
  if ( Instance >= 0 )
  {
    *(_DWORD *)&v28.Data4[4] = 0;
    LOBYTE(v33) = 2;
    v26.vt = 19;
    v26.lVal = 0x10000;
    Instance = CViewFilterFactory::_CreateLeafCondition(
                 this,
                 &PKEY_SFGAOFlags,
                 COP_APPLICATION_SPECIFIC,
                 &v26,
                 L"System.StructuredQueryType.AllBitsSet",
                 (const unsigned __int16 *)&pszDefault,
                 v6,
                 (void **)&v28.Data4[4]);
    if ( Instance >= 0 )
    {
      Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, _DWORD))v30->lpVtbl->AddObject)(
                   v30->lpVtbl->AddObject,
                   v30,
                   *(_DWORD *)&v28.Data4[4]);
      if ( Instance >= 0 )
        Instance = CEnumerableObjectCollection::CreateInstance(v28.Data4, v21, v23);
    }
    LOBYTE(v33) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28.Data4[4]);
    if ( Instance >= 0 )
    {
      v7 = *(CEnumerableObjectCollection **)v28.Data4;
      *(_DWORD *)&v28.Data2 = *(_DWORD *)v28.Data4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v28.Data2);
      LOBYTE(v33) = 3;
      p_Data2 = &v28.Data2;
      v9 = 1;
LABEL_9:
      v27 = v7;
      *(_DWORD *)p_Data2 = 0;
      v29 = (void *)v9;
      v33 = 6;
      if ( (v9 & 2) != 0 )
      {
        v9 &= ~2u;
        v29 = (void *)v9;
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v28.Data4[4]);
      }
      LOBYTE(v33) = 7;
      if ( (v9 & 1) != 0 )
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v28.Data2);
      v31 = (struct IObjectCollection *)v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v31);
      v32[0] = 0;
      LOBYTE(v33) = 9;
      Data1 = (CViewFilterFactory *)v28.Data1;
      if ( (a3 & 0x42) != 0 || CViewFilterFactory::_ShouldGenerateFilterLeafConditions((CViewFilterFactory *)v28.Data1) )
      {
        *(_DWORD *)&v28.Data4[4] = 0;
        v11 = &PKEY_Link_TargetSFGAOFlags;
        LOBYTE(v33) = 10;
        v25.vt = 19;
        v25.lVal = 0x400000;
        if ( a2 != 1 )
          v11 = &PKEY_SFGAOFlags;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28.Data4[4]);
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     Data1,
                     v11,
                     COP_APPLICATION_SPECIFIC,
                     &v25,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v12,
                     (void **)&v28.Data4[4]);
        if ( Instance >= 0 )
        {
          v29 = 0;
          LOBYTE(v33) = 11;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
          Instance = CViewFilterFactory::_CreateNotCondition(Data1, *(struct ICondition **)&v28.Data4[4], v13, &v29);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v32);
            Instance = CEnumerableObjectCollection::CreateInstance(v32, v21, v23);
            if ( Instance >= 0 )
            {
              Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))v32[0]->lpVtbl->AddObject)(
                           v32[0]->lpVtbl->AddObject,
                           v32[0],
                           v29);
              if ( Instance >= 0 )
              {
                Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v31);
                Instance = CEnumerableObjectCollection::CreateInstance(&v31, v22, v24);
              }
            }
          }
          LOBYTE(v33) = 10;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
        }
        LOBYTE(v33) = 9;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28.Data4[4]);
      }
      v28.Data1 = 0;
      LOBYTE(v33) = 12;
      v26.lVal = 805306368;
      v26.vt = 19;
      if ( Instance >= 0 )
      {
        v14 = &PKEY_Link_TargetSFGAOFlags;
        if ( a2 != 1 )
          v14 = &PKEY_SFGAOFlags;
        Instance = CViewFilterFactory::_CreateLeafCondition(
                     Data1,
                     v14,
                     COP_APPLICATION_SPECIFIC,
                     &v26,
                     L"System.StructuredQueryType.AllBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     &v28,
                     (void **)&v28);
        if ( Instance >= 0 )
        {
          Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, unsigned int))v31->lpVtbl->AddObject)(
                       v31->lpVtbl->AddObject,
                       v31,
                       v28.Data1);
          if ( Instance >= 0 )
          {
            *(_DWORD *)&v28.Data2 = 0;
            v15 = &PKEY_Link_TargetSFGAOFlags;
            LOBYTE(v33) = 13;
            v26.lVal = 545259520;
            if ( a2 != 1 )
              v15 = &PKEY_SFGAOFlags;
            Instance = CViewFilterFactory::_CreateLeafCondition(
                         Data1,
                         v15,
                         COP_APPLICATION_SPECIFIC,
                         &v26,
                         L"System.StructuredQueryType.AllBitsSet",
                         (const unsigned __int16 *)&pszDefault,
                         (const struct _GUID *)&v28.Data2,
                         (void **)&v28.Data2);
            if ( Instance >= 0 )
              Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, _DWORD))v31->lpVtbl->AddObject)(
                           v31->lpVtbl->AddObject,
                           v31,
                           *(_DWORD *)&v28.Data2);
            LOBYTE(v33) = 12;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28.Data2);
            if ( Instance >= 0 && v32[0] )
            {
              v29 = 0;
              LOBYTE(v33) = 14;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
              Instance = CViewFilterFactory::_CreateAndOrCondition(Data1, CT_OR_CONDITION, v31, v16, &v29);
              if ( Instance >= 0 )
              {
                Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))v32[0]->lpVtbl->AddObject)(
                             v32[0]->lpVtbl->AddObject,
                             v32[0],
                             v29);
                if ( Instance >= 0 )
                {
                  *(_DWORD *)&v28.Data4[4] = 0;
                  LOBYTE(v33) = 15;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28.Data4[4]);
                  Instance = CViewFilterFactory::_CreateAndOrCondition(
                               Data1,
                               CT_AND_CONDITION,
                               v32[0],
                               v17,
                               (void **)&v28.Data4[4]);
                  if ( Instance >= 0 )
                    Instance = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, _DWORD))(*(_DWORD *)v7 + 20))(
                                 *(_DWORD *)(*(_DWORD *)v7 + 20),
                                 v7,
                                 *(_DWORD *)&v28.Data4[4]);
                  LOBYTE(v33) = 14;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28.Data4[4]);
                }
              }
              LOBYTE(v33) = 12;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
            }
          }
        }
      }
      LOBYTE(v33) = 9;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
      LOBYTE(v33) = 8;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v32);
      LOBYTE(v33) = 7;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v31);
      LOBYTE(v33) = 1;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v27);
      if ( Instance >= 0 && a2 == 1 )
      {
        *(_DWORD *)&v28.Data2 = 0;
        LOBYTE(v33) = 16;
        Instance = CViewFilterFactory::_CreateAndOrCondition(
                     Data1,
                     CT_OR_CONDITION,
                     *(struct IObjectCollection **)v28.Data4,
                     v18,
                     (void **)&v28.Data2);
        if ( Instance >= 0 )
        {
          Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, _DWORD))v30->lpVtbl->AddObject)(
                       v30->lpVtbl->AddObject,
                       v30,
                       *(_DWORD *)&v28.Data2);
          if ( Instance >= 0 )
          {
            v28.Data1 = 0;
            LOBYTE(v33) = 17;
            Instance = CViewFilterFactory::_CreateAndOrCondition(Data1, CT_AND_CONDITION, v30, v19, (void **)&v28);
            if ( Instance >= 0 )
              Instance = (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int))(*(_DWORD *)a4 + 20))(
                           *(_DWORD *)(*(_DWORD *)a4 + 20),
                           a4,
                           v28.Data1);
            LOBYTE(v33) = 16;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
          }
        }
        LOBYTE(v33) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28.Data2);
      }
    }
  }
  LOBYTE(v33) = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v28.Data4);
  v33 = -1;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v30);
  return Instance;
}
