/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AAEJPAUtagPROPVARIANT@@@Z @ 0x69BF72CF
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698BEF40 (-GetValue@CStatusBarPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z @ 0x698FC524 (-InitPropVariantFromString@@YGJPBGPAUtagPROPVARIANT@@@Z.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1CPropertyStoreHelper@@QAE@XZ @ 0x6996F2CA (--1CPropertyStoreHelper@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAK@Z @ 0x69B0A2D4 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 */

int __thiscall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int v3; // edi
  int (__thiscall *v4)(_DWORD, int, _DWORD, int *); // esi
  void *v5; // eax
  int inited; // esi
  void *StorageProviderInfoFromItem; // eax
  int v8; // edi
  void *v9; // eax
  int v10; // esi
  int (__thiscall *v11)(_DWORD, int, int, GUID *, int *); // edi
  int v13[5]; // [esp-18h] [ebp-26Ch] BYREF
  unsigned int v14; // [esp+0h] [ebp-254h]
  const char *v15; // [esp+4h] [ebp-250h]
  int v16; // [esp+8h] [ebp-24Ch]
  struct tagPROPVARIANT *v17; // [esp+10h] [ebp-244h]
  LONG v18; // [esp+14h] [ebp-240h] BYREF
  PROPVARIANT propvar; // [esp+18h] [ebp-23Ch] BYREF
  unsigned int v20; // [esp+28h] [ebp-22Ch] BYREF
  void *v21; // [esp+2Ch] [ebp-228h] BYREF
  int v22; // [esp+30h] [ebp-224h] BYREF
  int v23; // [esp+34h] [ebp-220h] BYREF
  WCHAR pwszText[268]; // [esp+38h] [ebp-21Ch] BYREF
  int v25; // [esp+250h] [ebp-4h]

  v17 = a2;
  *(_QWORD *)&a2->vt = 0LL;
  a2->hVal.QuadPart = 0LL;
  v3 = *((_DWORD *)this + 6);
  if ( !v3 || !*((_DWORD *)this + 7) )
    return -2147467259;
  v22 = 0;
  v25 = 0;
  v4 = *(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v3 + 32);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v22);
  v5 = (void *)v4(v4, v3, 0, &v22);
  inited = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v21 = 0;
    LOBYTE(v25) = 1;
    StorageProviderInfoFromItem = (void *)FECommon_GetStorageProviderInfoFromItem(v22, &v21, 0, 0);
    v8 = (int)StorageProviderInfoFromItem;
    if ( (int)StorageProviderInfoFromItem >= 0 )
    {
      v9 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v21 + 84))(
                     *(_DWORD *)(*(_DWORD *)v21 + 84),
                     v21,
                     &v20);
      inited = (int)v9;
      if ( (int)v9 >= 0 )
      {
        if ( (v20 & 2) != 0 )
        {
          v23 = 0;
          LOBYTE(v25) = 2;
          v10 = *((_DWORD *)this + 6);
          v11 = *(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v10 + 16);
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v23);
          inited = v11(v11, v10, 64, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v23);
          if ( inited >= 0
            && (qmemcpy(v13, &PKEY_StorageProviderState, sizeof(v13)),
                inited = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                           &v23,
                           v13[0],
                           v13[1],
                           v13[2],
                           v13[3],
                           v13[4],
                           &v18),
                inited >= 0)
            && (propvar.vt = 19,
                propvar.lVal = v18,
                inited = PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x104u),
                inited >= 0)
            && (inited = InitPropVariantFromString(pwszText, v17), inited >= 0) )
          {
            inited = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\statusbarmodule.cpp",
              (void *)inited,
              v14,
              v15,
              v16);
          }
          CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v23);
        }
        else
        {
          inited = -2147024846;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\statusbarmodule.cpp",
          v9,
          v14,
          v15,
          v16);
      }
    }
    else
    {
      inited = -2147023728;
      if ( StorageProviderInfoFromItem != (void *)-2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\statusbarmodule.cpp",
          StorageProviderInfoFromItem,
          v14,
          v15,
          v16);
        inited = v8;
      }
    }
    Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>((int *)&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\statusbarmodule.cpp",
      v5,
      v14,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>(&v22);
  return inited;
}
