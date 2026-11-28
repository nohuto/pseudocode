/*
 * XREFs of ?_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326A2D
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
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@@@Z @ 0x10326E78 (-_AttachFilterLeafConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@PAUIObjectCollection@.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x10327245 (-_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3ABU_GUID@@PAPAX@Z @ 0x10327328 (-_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUt.c)
 *     ?_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AAE_NXZ @ 0x1032853B (-_ShouldGenerateFilterLeafConditions@CViewFilterFactory@@AAE_NXZ.c)
 */

int __thiscall CViewFilterFactory::_AddItemConditions(CViewFilterFactory *this, int a2, __int16 a3, int a4)
{
  const struct _GUID *v5; // ecx
  int Instance; // esi
  const struct _GUID *v7; // ecx
  const PROPERTYKEY *v8; // eax
  const struct _GUID *v9; // ecx
  const struct _GUID *v10; // ecx
  const struct _GUID *v11; // ecx
  const struct _GUID *v13; // [esp+0h] [ebp-40h]
  const struct _GUID *v14; // [esp+0h] [ebp-40h]
  void **v15; // [esp+4h] [ebp-3Ch]
  void **v16; // [esp+4h] [ebp-3Ch]
  struct tagPROPVARIANT v17; // [esp+10h] [ebp-30h] BYREF
  void *v18; // [esp+20h] [ebp-20h] BYREF
  void *v19; // [esp+24h] [ebp-1Ch] BYREF
  void *v20; // [esp+28h] [ebp-18h] BYREF
  struct _GUID v21; // [esp+2Ch] [ebp-14h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]

  *(_DWORD *)&v21.Data2 = 0;
  v22 = 0;
  Instance = CEnumerableObjectCollection::CreateInstance(&v21.Data2, v13, v15);
  if ( Instance >= 0 )
  {
    if ( a2 == 1 )
    {
      v21.Data1 = 0;
      LOBYTE(v22) = 1;
      v17.vt = 19;
      v17.lVal = 0x10000;
      Instance = CViewFilterFactory::_CreateLeafCondition(
                   this,
                   &PKEY_SFGAOFlags,
                   COP_APPLICATION_SPECIFIC,
                   &v17,
                   L"System.StructuredQueryType.AllBitsSet",
                   (const unsigned __int16 *)&pszDefault,
                   v5,
                   (void **)&v21);
      if ( Instance >= 0 )
        Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**(_DWORD **)&v21.Data2 + 20))(
                     *(_DWORD *)(**(_DWORD **)&v21.Data2 + 20),
                     *(_DWORD *)&v21.Data2,
                     v21.Data1);
      LOBYTE(v22) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
    }
    if ( Instance >= 0 )
    {
      if ( CViewFilterFactory::_ShouldGenerateFilterLeafConditions(this) )
        Instance = CViewFilterFactory::_AttachFilterLeafConditions(this, a2, *(_DWORD *)&v21.Data2);
      if ( Instance >= 0 )
      {
        if ( (a3 & 0x400) == 0 )
        {
          v21.Data1 = 0;
          v17.vt = 19;
          v17.lVal = 0x400000;
          LOBYTE(v22) = 2;
          v8 = &PKEY_Link_TargetSFGAOFlags;
          if ( a2 != 1 )
            v8 = &PKEY_SFGAOFlags;
          Instance = CViewFilterFactory::_CreateLeafCondition(
                       this,
                       v8,
                       COP_APPLICATION_SPECIFIC,
                       &v17,
                       L"System.StructuredQueryType.AnyBitsSet",
                       (const unsigned __int16 *)&pszDefault,
                       &v21,
                       (void **)&v21);
          if ( Instance >= 0 )
            Instance = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(**(_DWORD **)&v21.Data2 + 20))(
                         *(_DWORD *)(**(_DWORD **)&v21.Data2 + 20),
                         *(_DWORD *)&v21.Data2,
                         v21.Data1);
          LOBYTE(v22) = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
        }
        if ( Instance >= 0 )
        {
          v21.Data1 = 0;
          LOBYTE(v22) = 3;
          Instance = CViewFilterFactory::_CreateAndOrCondition(
                       this,
                       CT_AND_CONDITION,
                       *(struct IObjectCollection **)&v21.Data2,
                       v7,
                       (void **)&v21);
          if ( Instance >= 0 )
            Instance = (*(int (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)a4 + 20))(
                         *(_DWORD *)(*(_DWORD *)a4 + 20),
                         a4,
                         v21.Data1);
          LOBYTE(v22) = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
          if ( Instance >= 0 && a2 == 1 )
          {
            v21.Data1 = 0;
            LOBYTE(v22) = 4;
            Instance = CEnumerableObjectCollection::CreateInstance(&v21, v14, v16);
            if ( Instance >= 0 )
            {
              v18 = 0;
              LOBYTE(v22) = 5;
              v17.vt = 19;
              v17.lVal = 0x10000;
              Instance = CViewFilterFactory::_CreateLeafCondition(
                           this,
                           &PKEY_SFGAOFlags,
                           COP_APPLICATION_SPECIFIC,
                           &v17,
                           L"System.StructuredQueryType.AllBitsSet",
                           (const unsigned __int16 *)&pszDefault,
                           v9,
                           &v18);
              if ( Instance >= 0 )
              {
                Instance = (*(int (__thiscall **)(_DWORD, unsigned int, void *))(*(_DWORD *)v21.Data1 + 20))(
                             *(_DWORD *)(*(_DWORD *)v21.Data1 + 20),
                             v21.Data1,
                             v18);
                if ( Instance >= 0 )
                {
                  v17.lVal = 0x8000000;
                  v19 = 0;
                  LOBYTE(v22) = 6;
                  Instance = CViewFilterFactory::_CreateLeafCondition(
                               this,
                               &PKEY_Link_TargetSFGAOFlags,
                               COP_APPLICATION_SPECIFIC,
                               &v17,
                               L"System.StructuredQueryType.AllBitsSet",
                               (const unsigned __int16 *)&pszDefault,
                               v10,
                               &v19);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(int (__thiscall **)(_DWORD, unsigned int, void *))(*(_DWORD *)v21.Data1 + 20))(
                                 *(_DWORD *)(*(_DWORD *)v21.Data1 + 20),
                                 v21.Data1,
                                 v19);
                    if ( Instance >= 0 )
                    {
                      v20 = 0;
                      LOBYTE(v22) = 7;
                      Instance = CViewFilterFactory::_CreateAndOrCondition(
                                   this,
                                   CT_AND_CONDITION,
                                   (struct IObjectCollection *)v21.Data1,
                                   v11,
                                   &v20);
                      if ( Instance >= 0 )
                        Instance = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a4 + 20))(
                                     *(_DWORD *)(*(_DWORD *)a4 + 20),
                                     a4,
                                     v20);
                      LOBYTE(v22) = 6;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
                    }
                  }
                  LOBYTE(v22) = 5;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
                }
              }
              LOBYTE(v22) = 4;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
            }
            LOBYTE(v22) = 0;
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v21);
          }
        }
      }
    }
  }
  v22 = -1;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v21.Data2);
  return Instance;
}
