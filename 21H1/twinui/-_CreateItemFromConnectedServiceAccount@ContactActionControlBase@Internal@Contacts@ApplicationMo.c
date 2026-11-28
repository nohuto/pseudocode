/*
 * XREFs of ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAUIContactPreferenceManager@2345@PAPAUIContactActionControlItem@2345@@Z @ 0x10227500
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUHSTRING__@@2222PAUIShellItem@@PAUIContactPreferenceManager@1234@PAPAUIContactActionControlItem@1234@@Z @ 0x10220A83 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4Contro.c)
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAPAUHSTRING__@@33@Z @ 0x10227D0F (-_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Win.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemFromConnectedServiceAccount(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        unsigned __int16 *a5,
        _DWORD *a6)
{
  int ConnectedServiceAccountData; // eax
  HSTRING v8; // esi
  int Instance; // edi
  HSTRING v10; // eax
  struct IShellItem *v11; // edi
  int v12; // eax
  struct Windows::ApplicationModel::Contacts::IContact2 *v13; // ebx
  int v14; // eax
  HSTRING v16; // [esp-20h] [ebp-60h]
  HSTRING v17; // [esp-1Ch] [ebp-5Ch]
  HSTRING v18; // [esp-18h] [ebp-58h]
  HSTRING v19; // [esp-14h] [ebp-54h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-40h]
  unsigned __int16 **v21; // [esp+4h] [ebp-3Ch]
  HSTRING v23; // [esp+18h] [ebp-28h] BYREF
  HSTRING string; // [esp+1Ch] [ebp-24h] BYREF
  HSTRING v25; // [esp+20h] [ebp-20h] BYREF
  HSTRING_HEADER v26; // [esp+24h] [ebp-1Ch] BYREF

  *a6 = 0;
  WindowsDeleteString(0);
  string = 0;
  WindowsDeleteString(0);
  v23 = 0;
  WindowsDeleteString(0);
  v25 = 0;
  ConnectedServiceAccountData = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
                                  a4,
                                  &v25,
                                  &v23,
                                  &string);
  v8 = v25;
  Instance = ConnectedServiceAccountData;
  if ( ConnectedServiceAccountData >= 0 && v25 )
  {
    v10 = (HSTRING)(*(int (__thiscall **)(_DWORD *))(*this + 60))(this);
    v11 = (struct IShellItem *)this[15];
    v25 = v10;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (PCWSTR *)&v25, a5, v20, v21);
    v13 = (struct Windows::ApplicationModel::Contacts::IContact2 *)this[14];
    v19 = v23;
    v18 = string;
    v17 = *(HSTRING *)(v12 + 20);
    v16 = (HSTRING)this[9];
    v14 = (*(int (__thiscall **)(_DWORD *))(*this + 56))(this);
    Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v14,
                 v13,
                 v16,
                 v17,
                 v18,
                 v19,
                 v8,
                 v11,
                 (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *)a5,
                 a6);
  }
  WindowsDeleteString(string);
  WindowsDeleteString(v23);
  WindowsDeleteString(v8);
  return Instance;
}
