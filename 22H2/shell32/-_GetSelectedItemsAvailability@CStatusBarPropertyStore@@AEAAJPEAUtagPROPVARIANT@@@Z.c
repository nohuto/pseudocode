/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18043EC3C
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18001F520 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800574A4 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18030B340 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int StorageProviderInfoFromItem; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, GUID *, __int64 *); // rbx
  int inited; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  LONG v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[8]; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT propvar; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszText[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v4 = *((_QWORD *)this + 6);
  if ( v4 && *((_DWORD *)this + 14) )
  {
    v21 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
    v6 = v5(v4, 0LL, &v21);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5AA,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v6);
LABEL_25:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v21);
      return v7;
    }
    v20 = 0LL;
    StorageProviderInfoFromItem = FECommon_GetStorageProviderInfoFromItem(v21, &v20, 0LL, 0LL);
    v9 = StorageProviderInfoFromItem;
    if ( StorageProviderInfoFromItem < 0 )
    {
      v7 = -2147023728;
      if ( StorageProviderInfoFromItem != -2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5AD,
          (__int64)"shell\\shell32\\statusbarmodule.cpp",
          (const char *)(unsigned int)StorageProviderInfoFromItem);
        v7 = v9;
      }
      goto LABEL_23;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 168LL))(v20, v22);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B0,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_23;
    }
    if ( (v22[0] & 2) == 0 )
    {
      v7 = -2147024846;
      goto LABEL_23;
    }
    v19 = 0LL;
    v11 = *((_QWORD *)this + 6);
    v12 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v19);
    inited = v12(v11, 64LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v19);
    v7 = inited;
    if ( inited >= 0 )
    {
      v18 = PKEY_StorageProviderState;
      inited = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v19, (__int128 *)&v18, v17);
      v7 = inited;
      if ( inited >= 0 )
      {
        propvar.vt = 19;
        propvar.lVal = v17[0];
        inited = PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
        v7 = inited;
        if ( inited >= 0 )
        {
          inited = InitPropVariantFromString(pwszText, a2);
          v7 = inited;
          if ( inited >= 0 )
          {
            v7 = 0;
            goto LABEL_22;
          }
          v14 = 1473LL;
        }
        else
        {
          v14 = 1471LL;
        }
      }
      else
      {
        v14 = 1465LL;
      }
    }
    else
    {
      v14 = 1462LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)inited);
LABEL_22:
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v19);
LABEL_23:
    v15 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    goto LABEL_25;
  }
  return 2147500037LL;
}
