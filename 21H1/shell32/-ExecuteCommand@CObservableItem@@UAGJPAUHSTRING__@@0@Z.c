/*
 * XREFs of ?ExecuteCommand@CObservableItem@@UAGJPAUHSTRING__@@0@Z @ 0x69BC8CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x698C4A99 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GE_ea_699470DD.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetDelegateItem@@YGJPAUIItem@@PAPAUIShellItem@@@Z @ 0x69BCCC1A (-_GetDelegateItem@@YGJPAUIItem@@PAPAUIShellItem@@@Z.c)
 *     _ExecuteItemCommandAsync@20 @ 0x69C59CDA (_ExecuteItemCommandAsync@20.c)
 */

int __stdcall CObservableItem::ExecuteCommand(CObservableItem *this, HSTRING string, HSTRING a3)
{
  int DelegateItem; // esi
  LONG v4; // esi
  PCWSTR StringRawBuffer; // edi
  PCWSTR v6; // ecx
  char v7; // al
  int v9[10]; // [esp-18h] [ebp-60h] BYREF
  CObservableItem *v10; // [esp+10h] [ebp-38h]
  HSTRING v11; // [esp+14h] [ebp-34h]
  LONG v12; // [esp+18h] [ebp-30h] BYREF
  int v13[5]; // [esp+1Ch] [ebp-2Ch] BYREF
  int v14; // [esp+30h] [ebp-18h] BYREF
  void *v15[4]; // [esp+34h] [ebp-14h] BYREF
  int v16; // [esp+44h] [ebp-4h]

  v10 = this;
  v11 = a3;
  v15[0] = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v15);
  DelegateItem = _GetDelegateItem((struct IItem *)v9[6], (struct IShellItem **)v9[7]);
  if ( DelegateItem >= 0 )
  {
    v14 = 0;
    LOBYTE(v16) = 1;
    v13[0] = -1622398891;
    v13[1] = 1262067577;
    v13[2] = -723398488;
    v13[3] = -204086995;
    v13[4] = 14;
    if ( wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           &v14,
           (int (__thiscall ***)(_DWORD, void *, GUID *, void **))v15[0],
           1,
           (int)v13,
           1) < 0
      || (qmemcpy(v9, PKEY_AppUserModel_HostEnvironment, 0x14u),
          wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
            v9[0],
            v9[1],
            v9[2],
            v9[3],
            v9[4],
            &v12) < 0) )
    {
      v4 = 0;
    }
    else
    {
      v4 = v12;
    }
    if ( string )
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    else
      StringRawBuffer = 0;
    if ( v11 )
      v6 = WindowsGetStringRawBuffer(v11, 0);
    else
      v6 = 0;
    v7 = v4 == 1 || v4 == 2;
    DelegateItem = ExecuteItemCommandAsync(*((IUnknown **)v10 + 8), (int)StringRawBuffer, (int)v6, v7);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v15);
  return DelegateItem;
}
