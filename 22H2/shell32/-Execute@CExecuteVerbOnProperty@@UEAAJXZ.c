/*
 * XREFs of ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x180417650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1802917B0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1802917B0.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18041664C (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x180417078 (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18041718C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x180595BE4 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180595C64 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180595D14 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x1805962B0 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x180596460 (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall CExecuteVerbOnProperty::Execute(IPropertyBag **this)
{
  HRESULT v2; // ebx
  char v3; // r15
  unsigned int v4; // eax
  unsigned int i; // r14d
  const struct _GUID *v6; // r8
  int AsShell; // esi
  __int64 v8; // r8
  unsigned int v9; // edx
  const WCHAR *v10; // rcx
  IPropertyBag *v11; // rsi
  PWSTR v12; // rcx
  PWSTR v13; // rcx
  PWSTR v14; // rcx
  PWSTR v15; // rcx
  PROPERTYKEY v17; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR v18; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellItem *v19; // [rsp+60h] [rbp-A8h] BYREF
  void *v20; // [rsp+68h] [rbp-A0h] BYREF
  PWSTR v21; // [rsp+70h] [rbp-98h] BYREF
  PWSTR v22; // [rsp+78h] [rbp-90h] BYREF
  PWSTR value; // [rsp+80h] [rbp-88h] BYREF
  __int64 v24; // [rsp+88h] [rbp-80h] BYREF
  PROPERTYKEY ppropkey; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v26[16]; // [rsp+A8h] [rbp-60h] BYREF
  CHAR *v27; // [rsp+B8h] [rbp-50h]
  CHAR pszDst[72]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v29[6]; // [rsp+158h] [rbp+50h] BYREF

  value = 0LL;
  v2 = PSPropertyBag_ReadStrAlloc(this[17], L"Property", &value);
  if ( v2 >= 0 )
  {
    v2 = PSGetPropertyKeyFromName(value, &ppropkey);
    if ( v2 >= 0 )
    {
      v18 = 0LL;
      if ( PSPropertyBag_ReadStrAlloc(this[17], L"VerbToInvoke", &v18) < 0 )
      {
        v3 = 0;
        PSPropertyBag_ReadStrAlloc(this[17], L"VerbToInvokeIfSupported", &v18);
      }
      else
      {
        v3 = 1;
      }
      v22 = 0LL;
      PSPropertyBag_ReadStrAlloc(this[17], L"Class", &v22);
      v21 = 0LL;
      PSPropertyBag_ReadStrAlloc(this[17], L"SQMDataId", &v21);
      if ( v21 )
      {
        v4 = _o__wtoi(v21);
        if ( v4 )
          WinSqmIncrementDWORD(0LL, v4, 1LL);
      }
      v2 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)CWRLExecuteCommandBase::_SelectionCount((CWRLExecuteCommandBase *)this) )
        {
          v12 = v21;
          v21 = 0LL;
          CoTaskMemFree(v12);
          v13 = v22;
          v22 = 0LL;
          CoTaskMemFree(v13);
          v14 = v18;
          v18 = 0LL;
          CoTaskMemFree(v14);
          goto LABEL_29;
        }
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        if ( (int)CWRLExecuteCommandBase::_GetSelectedItem((CWRLExecuteCommandBase *)this, i, v6, &v20) >= 0 )
          break;
LABEL_26:
        v2 = 1;
LABEL_27:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      }
      v24 = 0LL;
      AsShell = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  (__int64)&v24,
                  (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v20,
                  0,
                  (__int64)&ppropkey,
                  1u);
      if ( AsShell < 0 )
      {
LABEL_25:
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v24);
        if ( AsShell >= 0 )
          goto LABEL_27;
        goto LABEL_26;
      }
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
      v17 = ppropkey;
      AsShell = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                  &v24,
                  (__int64)&v17,
                  v8,
                  (void **)&v19);
      if ( AsShell < 0 )
      {
LABEL_24:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
        goto LABEL_25;
      }
      CExecuteItem::CExecuteItem((CExecuteItem *)v26, v19);
      if ( v22 )
        CExecuteItem::SetAssociationOverride((CExecuteItem *)v26, v9, v22);
      v10 = v18;
      if ( v18 )
      {
        if ( v3 )
        {
LABEL_20:
          SHUnicodeToAnsi(v10, pszDst, 64);
          v27 = pszDst;
          goto LABEL_21;
        }
        if ( IsVerbRegistered(v19, v18) )
        {
          v10 = v18;
          goto LABEL_20;
        }
      }
LABEL_21:
      v11 = this[5];
      SafeRelease<IShellView>(v29);
      if ( v11 )
        ((void (__fastcall *)(IPropertyBag *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
          v11,
          &GUID_00000000_0000_0000_c000_000000000046,
          v29);
      AsShell = CExecuteItem::Execute((CExecuteItem *)v26);
      CExecuteItem::~CExecuteItem((CExecuteItem *)v26);
      goto LABEL_24;
    }
  }
LABEL_29:
  v15 = value;
  value = 0LL;
  CoTaskMemFree(v15);
  return (unsigned int)v2;
}
