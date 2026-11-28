/*
 * XREFs of ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA
 * Callers:
 *     ?OnPreViewCreated@CPickerController@@UAGJPAUIShellView@@@Z @ 0x103254D0 (-OnPreViewCreated@CPickerController@@UAGJPAUIShellView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x103260BB (-_AddFolderConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PA.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x1032655E (-_AddFolderReparsePointCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCol.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326A2D (-_AddItemConditions@CViewFilterFactory@@AAEJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PAUI.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectCollection@@@Z @ 0x10326CFE (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AAEJW4FILTER_CONDITION_FLAGS@@PAUIObjectColle.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x10327245 (-_CreateAndOrCondition@CViewFilterFactory@@AAEJW4tagCONDITION_TYPE@@PAUIObjectCollection@@ABU_GU.c)
 *     ?_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@PBG3ABU_GUID@@PAPAX@Z @ 0x10327328 (-_CreateLeafCondition@CViewFilterFactory@@AAEJABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUt.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x103288AF (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 */

int __thiscall CViewFilterFactory::GetViewFilterCondition(CViewFilterFactory *this, int a2, _DWORD *a3)
{
  CViewFilterFactory *v3; // esi
  int Instance; // edi
  const struct _GUID *v5; // ecx
  int v6; // eax
  const struct _GUID *v7; // ecx
  int v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v11; // [esp+0h] [ebp-3Ch]
  void **v12; // [esp+4h] [ebp-38h]
  void **v13; // [esp+4h] [ebp-38h]
  struct tagPROPVARIANT v14; // [esp+10h] [ebp-2Ch] BYREF
  CViewFilterFactory *v15; // [esp+20h] [ebp-1Ch]
  void *v16; // [esp+24h] [ebp-18h] BYREF
  struct IObjectCollection *v17; // [esp+28h] [ebp-14h] BYREF
  struct IObjectCollection *v18[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v19; // [esp+38h] [ebp-4h]

  v3 = this;
  v15 = this;
  v17 = 0;
  *a3 = 0;
  v19 = 0;
  Instance = CEnumerableObjectCollection::CreateInstance(&v17, v10, v12);
  if ( Instance >= 0 )
  {
    if ( (a2 & 0x42) == 0x42 )
      Instance = -2147024891;
    if ( Instance >= 0 )
    {
      if ( (a2 & 0x40) == 0 )
      {
        Instance = CViewFilterFactory::_AddItemConditions(v3, 0, a2, v17);
        if ( Instance < 0 )
          goto LABEL_34;
        if ( (a2 & 1) == 0 )
          Instance = CViewFilterFactory::_AddItemConditions(v3, 1, a2, v17);
      }
      if ( Instance >= 0 )
      {
        if ( (a2 & 2) == 0 )
        {
          Instance = CViewFilterFactory::_AddFolderConditions(v3, 0, a2, v17);
          if ( Instance < 0 )
            goto LABEL_34;
          if ( (a2 & 1) == 0 )
            Instance = CViewFilterFactory::_AddFolderConditions(v3, 1, a2, v17);
        }
        if ( Instance >= 0 )
        {
          v18[0] = 0;
          LOBYTE(v19) = 1;
          Instance = CEnumerableObjectCollection::CreateInstance(v18, v11, v13);
          if ( Instance < 0 )
          {
LABEL_33:
            LOBYTE(v19) = 0;
            Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)v18);
            goto LABEL_34;
          }
          if ( (a2 & 0x388) != 0 )
          {
            v6 = CViewFilterFactory::_AddFolderReparsePointCondition(v3, a2, v18[0]);
          }
          else
          {
            if ( (a2 & 0x38) == 0 )
              goto LABEL_21;
            v6 = CViewFilterFactory::_AddLinkSystemHiddenCondition(v3, a2, v18[0]);
          }
          Instance = v6;
LABEL_21:
          if ( Instance >= 0 )
          {
            v16 = 0;
            LOBYTE(v19) = 2;
            Instance = CViewFilterFactory::_CreateAndOrCondition(v3, CT_OR_CONDITION, v17, v5, &v16);
            if ( Instance >= 0 )
            {
              v3 = v15;
              Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))v18[0]->lpVtbl->AddObject)(
                           v18[0]->lpVtbl->AddObject,
                           v18[0],
                           v16);
            }
            LOBYTE(v19) = 1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
            if ( Instance >= 0 )
            {
              if ( (a2 & 4) == 0 )
              {
                v16 = 0;
                LOBYTE(v19) = 3;
                v14.vt = 11;
                v14.iVal = -1;
                Instance = CViewFilterFactory::_CreateLeafCondition(
                             v3,
                             &PKEY_NotUserContent,
                             COP_NOTEQUAL,
                             &v14,
                             L"System.StructuredQueryType.Boolean",
                             L"!x-sys-default-locale",
                             v7,
                             &v16);
                if ( Instance >= 0 )
                {
                  ((void (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, void *))v18[0]->lpVtbl->AddObject)(
                    v18[0]->lpVtbl->AddObject,
                    v18[0],
                    v16);
                  v3 = v15;
                }
                LOBYTE(v19) = 1;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
              }
              if ( Instance >= 0 )
              {
                v16 = 0;
                LOBYTE(v19) = 4;
                Instance = CViewFilterFactory::_CreateAndOrCondition(v3, CT_AND_CONDITION, v18[0], v7, &v16);
                if ( Instance >= 0 )
                  Instance = CFilterCondition::s_CreateInstance(
                               v8,
                               4,
                               v16,
                               &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                               a3);
                LOBYTE(v19) = 1;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
              }
            }
          }
          goto LABEL_33;
        }
      }
    }
  }
LABEL_34:
  v19 = -1;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v17);
  return Instance;
}
