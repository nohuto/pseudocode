/*
 * XREFs of ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x69AA8668 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPR_ea_69AA8668.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x69BDA4C4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IAEKXZ @ 0x69BDAC4F (-_SelectionCount@CWRLExecuteCommandBase@@IAEKXZ.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x69BDAD8D (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagprop.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x69D02114 (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x69D0213F (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x69D021B4 (-Execute@CExecuteItem@@QAEJXZ.c)
 *     ?IsVerbRegistered@@YG_NPAUIShellItem@@PBG@Z @ 0x69D02461 (-IsVerbRegistered@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?SetAssociationOverride@CExecuteItem@@QAEJKPBG@Z @ 0x69D0258C (-SetAssociationOverride@CExecuteItem@@QAEJKPBG@Z.c)
 */

HRESULT __stdcall CExecuteVerbOnProperty::Execute(IPropertyBag **this)
{
  CWRLExecuteCommandBase *v1; // esi
  HRESULT v2; // edi
  int v3; // eax
  const struct _GUID *v4; // ecx
  unsigned int v5; // ecx
  const WCHAR *v6; // eax
  IPropertyBag *v7; // edi
  unsigned int v8; // eax
  PWSTR v9; // eax
  int v11[6]; // [esp-1Ch] [ebp-118h] BYREF
  PWSTR v12; // [esp-4h] [ebp-100h]
  struct IShellItem *v13; // [esp+0h] [ebp-FCh]
  const unsigned __int16 *v14; // [esp+4h] [ebp-F8h]
  int v15; // [esp+10h] [ebp-ECh]
  IPropertyBag **v16; // [esp+14h] [ebp-E8h]
  int AsShell; // [esp+18h] [ebp-E4h]
  unsigned int v18; // [esp+1Ch] [ebp-E0h]
  char v19; // [esp+23h] [ebp-D9h]
  _BYTE v20[12]; // [esp+24h] [ebp-D8h] BYREF
  CHAR *v21; // [esp+30h] [ebp-CCh]
  CHAR pszDst[68]; // [esp+64h] [ebp-98h] BYREF
  ElementWrapper *v23[5]; // [esp+A8h] [ebp-54h] BYREF
  PROPERTYKEY ppropkey; // [esp+BCh] [ebp-40h] BYREF
  int v25; // [esp+D0h] [ebp-2Ch] BYREF
  PWSTR value; // [esp+D4h] [ebp-28h] BYREF
  void *v27; // [esp+D8h] [ebp-24h] BYREF
  PWSTR v28; // [esp+DCh] [ebp-20h] BYREF
  PWSTR v29; // [esp+E0h] [ebp-1Ch] BYREF
  void *ppv; // [esp+E4h] [ebp-18h] BYREF
  PWSTR v31[4]; // [esp+E8h] [ebp-14h] BYREF
  int v32; // [esp+F8h] [ebp-4h]

  v1 = (CWRLExecuteCommandBase *)this;
  value = 0;
  v16 = this;
  v32 = 0;
  v2 = PSPropertyBag_ReadStrAlloc(this[21], L"Property", &value);
  if ( v2 >= 0 )
  {
    v2 = PSGetPropertyKeyFromName(value, &ppropkey);
    if ( v2 >= 0 )
    {
      v31[0] = 0;
      LOBYTE(v32) = 1;
      if ( PSPropertyBag_ReadStrAlloc(this[21], L"VerbToInvoke", v31) < 0 )
      {
        v19 = 0;
        PSPropertyBag_ReadStrAlloc(this[21], L"VerbToInvokeIfSupported", v31);
      }
      else
      {
        v19 = 1;
      }
      v28 = 0;
      LOBYTE(v32) = 2;
      PSPropertyBag_ReadStrAlloc(this[21], L"Class", &v28);
      v29 = 0;
      LOBYTE(v32) = 3;
      PSPropertyBag_ReadStrAlloc(this[21], L"SQMDataId", &v29);
      if ( v29 )
      {
        v3 = __o__wtoi(v29);
        if ( v3 )
          WinSqmIncrementDWORD(0, v3, 1);
      }
      v2 = 0;
      v18 = 0;
      v15 = 0;
      if ( CWRLExecuteCommandBase::_SelectionCount((CWRLExecuteCommandBase *)this) )
      {
        while ( 1 )
        {
          v27 = 0;
          LOBYTE(v32) = 4;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
          if ( CWRLExecuteCommandBase::_GetSelectedItem(v1, v18, v4, &v27) < 0 )
          {
LABEL_25:
            v2 = 1;
            v15 = 1;
            goto LABEL_26;
          }
          v25 = 0;
          LOBYTE(v32) = 6;
          AsShell = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v25, (_DWORD **)v27, 0, (int)&ppropkey, 1);
          if ( AsShell >= 0 )
            break;
LABEL_24:
          LOBYTE(v32) = 10;
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v25);
          LOBYTE(v32) = 4;
          if ( AsShell < 0 )
            goto LABEL_25;
LABEL_26:
          LOBYTE(v32) = 3;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v27);
          ++v18;
          v8 = CWRLExecuteCommandBase::_SelectionCount(v1);
          if ( v18 >= v8 )
            goto LABEL_27;
        }
        ppv = 0;
        LOBYTE(v32) = 7;
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
        qmemcpy(v11, &ppropkey, 0x14u);
        AsShell = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                    &v25,
                    v11[0],
                    v11[1],
                    v11[2],
                    v11[3],
                    v11[4],
                    v11[5],
                    &ppv);
        if ( AsShell < 0 )
        {
LABEL_23:
          LOBYTE(v32) = 6;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
          v1 = (CWRLExecuteCommandBase *)v16;
          v2 = v15;
          goto LABEL_24;
        }
        CExecuteItem::CExecuteItem((CExecuteItem *)v20, (struct IShellItem *)ppv);
        LOBYTE(v32) = 8;
        if ( v28 )
          CExecuteItem::SetAssociationOverride((CExecuteItem *)v20, v5, v28);
        v6 = v31[0];
        if ( v31[0] )
        {
          if ( v19 )
          {
LABEL_19:
            SHUnicodeToAnsi(v6, pszDst, 64);
            v21 = pszDst;
            goto LABEL_20;
          }
          if ( IsVerbRegistered(v13, v14) )
          {
            v6 = v31[0];
            goto LABEL_19;
          }
        }
LABEL_20:
        v7 = v16[5];
        SafeRelease<IUnknown>(v23);
        if ( v7 )
          ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IPropertyBag *, GUID *, ElementWrapper **))v7->QueryInterface)(
            v7->QueryInterface,
            v7,
            &_GUID_00000000_0000_0000_c000_000000000046,
            v23);
        AsShell = CExecuteItem::Execute((CExecuteItem *)v20);
        LOBYTE(v32) = 7;
        CExecuteItem::~CExecuteItem((CExecuteItem *)v20);
        goto LABEL_23;
      }
LABEL_27:
      LOBYTE(v32) = 13;
      v12 = v29;
      v29 = 0;
      CoTaskMemFree(v12);
      LOBYTE(v32) = 16;
      v12 = v28;
      v28 = 0;
      CoTaskMemFree(v12);
      LOBYTE(v32) = 19;
      v12 = v31[0];
      v31[0] = 0;
      CoTaskMemFree(v12);
      LOBYTE(v32) = 0;
    }
  }
  v32 = 22;
  v9 = value;
  value = 0;
  CoTaskMemFree(v9);
  return v2;
}
