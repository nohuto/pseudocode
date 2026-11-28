/*
 * XREFs of ?_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x1032655E
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326CFE (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectColle.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x10327245 (-_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3ABU_GUID@@PAPAX@Z @ 0x10327328 (-_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUt.c)
 *     ?_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x10327381 (-_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CViewFilterFactory::_AddFolderReparsePointCondition(CViewFilterFactory *this, int a2, int a3)
{
  int NotCondition; // esi
  const struct _GUID *v5; // ecx
  const struct _GUID *v6; // ecx
  const struct _GUID *v7; // ecx
  const struct _GUID *v8; // ecx
  const struct _GUID *v9; // ecx
  const struct _GUID *v10; // ecx
  const struct _GUID *v11; // ecx
  const struct _GUID *v12; // ecx
  const struct _GUID *v13; // ecx
  const struct _GUID *v14; // ecx
  const struct _GUID *v15; // ecx
  const struct _GUID *v17; // [esp+0h] [ebp-40h]
  const struct _GUID *v18; // [esp+0h] [ebp-40h]
  const struct _GUID *v19; // [esp+0h] [ebp-40h]
  void **v20; // [esp+4h] [ebp-3Ch]
  void **v21; // [esp+4h] [ebp-3Ch]
  void **v22; // [esp+4h] [ebp-3Ch]
  struct tagPROPVARIANT v23; // [esp+10h] [ebp-30h] BYREF
  struct ICondition *v24; // [esp+20h] [ebp-20h] BYREF
  struct ICondition *v25; // [esp+24h] [ebp-1Ch] BYREF
  void *v26; // [esp+28h] [ebp-18h] BYREF
  struct IObjectCollection *v27; // [esp+2Ch] [ebp-14h] BYREF
  struct IObjectCollection *v28[3]; // [esp+30h] [ebp-10h] BYREF
  int v29; // [esp+3Ch] [ebp-4h]

  v27 = 0;
  v29 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  NotCondition = CEnumerableObjectCollection::CreateInstance(&v27, v17, v20);
  if ( NotCondition >= 0 )
  {
    v24 = 0;
    LOBYTE(v29) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
    v23.vt = 19;
    v23.lVal = (a2 & 0x20 | ((a2 & 0x10 | 0x80) << 8)) << 7;
    NotCondition = CViewFilterFactory::_CreateLeafCondition(
                     this,
                     &PKEY_SFGAOFlags,
                     COP_APPLICATION_SPECIFIC,
                     &v23,
                     L"System.StructuredQueryType.AnyBitsSet",
                     (const unsigned __int16 *)&pszDefault,
                     v5,
                     (void **)&v24);
    if ( NotCondition >= 0 )
    {
      v28[0] = 0;
      LOBYTE(v29) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v28);
      NotCondition = CViewFilterFactory::_CreateNotCondition(this, v24, v6, (void **)v28);
      if ( NotCondition >= 0 )
        NotCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, struct IObjectCollection *))v27->lpVtbl->AddObject)(
                         v27->lpVtbl->AddObject,
                         v27,
                         v28[0]);
      LOBYTE(v29) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v28);
      if ( NotCondition >= 0 )
      {
        v28[0] = 0;
        LOBYTE(v29) = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v28);
        v23.vt = 19;
        v23.lVal = 0x20000000;
        NotCondition = CViewFilterFactory::_CreateLeafCondition(
                         this,
                         &PKEY_SFGAOFlags,
                         COP_APPLICATION_SPECIFIC,
                         &v23,
                         L"System.StructuredQueryType.AllBitsSet",
                         (const unsigned __int16 *)&pszDefault,
                         v7,
                         (void **)v28);
        if ( NotCondition >= 0 )
          NotCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, struct IObjectCollection *))v27->lpVtbl->AddObject)(
                           v27->lpVtbl->AddObject,
                           v27,
                           v28[0]);
        LOBYTE(v29) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v28);
        if ( NotCondition >= 0 )
        {
          v28[0] = 0;
          LOBYTE(v29) = 4;
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v28);
          NotCondition = CEnumerableObjectCollection::CreateInstance(v28, v18, v21);
          if ( NotCondition >= 0 )
          {
            if ( (a2 & 0x80u) != 0 )
            {
              v26 = 0;
              LOBYTE(v29) = 5;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
              v23.vt = 19;
              v23.lVal = -2147483638;
              NotCondition = CViewFilterFactory::_CreateLeafCondition(
                               this,
                               &PKEY_FileReparsePointTag,
                               COP_EQUAL,
                               &v23,
                               0,
                               (const unsigned __int16 *)&pszDefault,
                               v8,
                               &v26);
              if ( NotCondition >= 0 )
                NotCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))v28[0]->lpVtbl->AddObject)(
                                 v28[0]->lpVtbl->AddObject,
                                 v28[0],
                                 v26);
              LOBYTE(v29) = 4;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
            }
            if ( NotCondition >= 0 )
            {
              if ( (a2 & 0x100) != 0 )
              {
                v26 = 0;
                LOBYTE(v29) = 6;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
                v23.vt = 19;
                v23.lVal = -1610612724;
                NotCondition = CViewFilterFactory::_CreateLeafCondition(
                                 this,
                                 &PKEY_FileReparsePointTag,
                                 COP_EQUAL,
                                 &v23,
                                 0,
                                 (const unsigned __int16 *)&pszDefault,
                                 v9,
                                 &v26);
                if ( NotCondition >= 0 )
                  NotCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))v28[0]->lpVtbl->AddObject)(
                                   v28[0]->lpVtbl->AddObject,
                                   v28[0],
                                   v26);
                LOBYTE(v29) = 4;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
              }
              if ( NotCondition >= 0 )
              {
                if ( (a2 & 0x200) != 0 )
                {
                  v26 = 0;
                  LOBYTE(v29) = 7;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
                  v23.vt = 19;
                  v23.lVal = -1610612733;
                  NotCondition = CViewFilterFactory::_CreateLeafCondition(
                                   this,
                                   &PKEY_FileReparsePointTag,
                                   COP_EQUAL,
                                   &v23,
                                   0,
                                   (const unsigned __int16 *)&pszDefault,
                                   v10,
                                   &v26);
                  if ( NotCondition >= 0 )
                    NotCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))v28[0]->lpVtbl->AddObject)(
                                     v28[0]->lpVtbl->AddObject,
                                     v28[0],
                                     v26);
                  LOBYTE(v29) = 4;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
                }
                if ( NotCondition >= 0 )
                {
                  v25 = 0;
                  LOBYTE(v29) = 8;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
                  v23.vt = 19;
                  v23.lVal = 0x10000;
                  NotCondition = CViewFilterFactory::_CreateLeafCondition(
                                   this,
                                   &PKEY_SFGAOFlags,
                                   COP_APPLICATION_SPECIFIC,
                                   &v23,
                                   L"System.StructuredQueryType.AllBitsSet",
                                   (const unsigned __int16 *)&pszDefault,
                                   v11,
                                   (void **)&v25);
                  if ( NotCondition >= 0 )
                  {
                    v26 = 0;
                    LOBYTE(v29) = 9;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
                    NotCondition = CViewFilterFactory::_CreateNotCondition(this, v25, v12, &v26);
                    if ( NotCondition >= 0 )
                      NotCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))v28[0]->lpVtbl->AddObject)(
                                       v28[0]->lpVtbl->AddObject,
                                       v28[0],
                                       v26);
                    LOBYTE(v29) = 8;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
                  }
                  LOBYTE(v29) = 4;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
                  if ( NotCondition >= 0 )
                  {
                    v25 = 0;
                    LOBYTE(v29) = 10;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
                    NotCondition = CViewFilterFactory::_CreateAndOrCondition(
                                     this,
                                     CT_OR_CONDITION,
                                     v28[0],
                                     v13,
                                     (void **)&v25);
                    if ( NotCondition >= 0 )
                      NotCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, struct ICondition *))v27->lpVtbl->AddObject)(
                                       v27->lpVtbl->AddObject,
                                       v27,
                                       v25);
                    LOBYTE(v29) = 4;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
                  }
                }
              }
            }
          }
          LOBYTE(v29) = 1;
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v28);
          if ( NotCondition >= 0 )
          {
            v26 = 0;
            LOBYTE(v29) = 11;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
            NotCondition = CViewFilterFactory::_CreateAndOrCondition(this, CT_AND_CONDITION, v27, v14, &v26);
            if ( NotCondition >= 0 )
            {
              v28[0] = 0;
              LOBYTE(v29) = 12;
              Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v28);
              NotCondition = CEnumerableObjectCollection::CreateInstance(v28, v19, v22);
              if ( NotCondition >= 0 )
              {
                NotCondition = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))v28[0]->lpVtbl->AddObject)(
                                 v28[0]->lpVtbl->AddObject,
                                 v28[0],
                                 v26);
                if ( NotCondition >= 0 )
                {
                  NotCondition = CViewFilterFactory::_AddLinkSystemHiddenCondition(this, a2 | 8, v28[0]);
                  if ( NotCondition >= 0 )
                  {
                    v25 = 0;
                    LOBYTE(v29) = 13;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
                    NotCondition = CViewFilterFactory::_CreateAndOrCondition(
                                     this,
                                     CT_OR_CONDITION,
                                     v28[0],
                                     v15,
                                     (void **)&v25);
                    if ( NotCondition >= 0 )
                      NotCondition = (*(int (__thiscall **)(_DWORD, int, struct ICondition *))(*(_DWORD *)a3 + 20))(
                                       *(_DWORD *)(*(_DWORD *)a3 + 20),
                                       a3,
                                       v25);
                    LOBYTE(v29) = 12;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
                  }
                }
              }
              LOBYTE(v29) = 11;
              Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v28);
            }
            LOBYTE(v29) = 1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
          }
        }
      }
    }
    LOBYTE(v29) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  }
  v29 = -1;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  return NotCondition;
}
