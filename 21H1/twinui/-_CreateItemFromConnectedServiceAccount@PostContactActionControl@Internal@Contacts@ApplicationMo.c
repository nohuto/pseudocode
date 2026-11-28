/*
 * XREFs of ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAUIContactPreferenceManager@2345@PAPAUIContactActionControlItem@2345@@Z @ 0x10227600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUHSTRING__@@2222PAUIShellItem@@PAUIContactPreferenceManager@1234@PAPAUIContactActionControlItem@1234@@Z @ 0x10220A83 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4Contro.c)
 *     ??$ActivateInstance@UIContact2@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIContact2@Contacts@ApplicationModel@1@@Z @ 0x10222EED (--$ActivateInstance@UIContact2@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContact2@345@0@Z @ 0x10227065 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContact2@345@0PBG@Z @ 0x10227459 (-_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@Applica.c)
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KGJPAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAPAUHSTRING__@@33@Z @ 0x10227D0F (-_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Win.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CreateItemFromConnectedServiceAccount(
        void *this,
        int a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        _DWORD *a6)
{
  int ConnectedServiceAccountData; // eax
  HSTRING v8; // esi
  int Instance; // edi
  int v10; // edi
  struct Windows::ApplicationModel::Contacts::IContact2 *StringRawBuffer; // eax
  const WCHAR *v12; // eax
  struct IShellItem *v13; // edi
  int v14; // eax
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // ebx
  int v16; // eax
  HSTRING v18; // [esp-20h] [ebp-64h]
  HSTRING v19; // [esp-1Ch] [ebp-60h]
  HSTRING v20; // [esp-18h] [ebp-5Ch]
  HSTRING v21; // [esp-14h] [ebp-58h]
  struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v22; // [esp-8h] [ebp-4Ch]
  struct Windows::ApplicationModel::Contacts::IContact2 *v23; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v24; // [esp+0h] [ebp-44h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-40h]
  unsigned __int16 **v26; // [esp+4h] [ebp-40h]
  PCWSTR v27; // [esp+10h] [ebp-34h] BYREF
  unsigned __int16 *v28; // [esp+14h] [ebp-30h]
  _DWORD *v29; // [esp+18h] [ebp-2Ch]
  HSTRING v30; // [esp+1Ch] [ebp-28h] BYREF
  HSTRING v31; // [esp+20h] [ebp-24h] BYREF
  HSTRING string; // [esp+24h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-1Ch] BYREF
  int v34; // [esp+3Ch] [ebp-8h]

  v28 = (unsigned __int16 *)a5;
  *a6 = 0;
  v29 = this;
  WindowsDeleteString(0);
  v31 = 0;
  WindowsDeleteString(0);
  v30 = 0;
  WindowsDeleteString(0);
  string = 0;
  ConnectedServiceAccountData = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
                                  a4,
                                  &string,
                                  &v30,
                                  &v31);
  v8 = string;
  Instance = ConnectedServiceAccountData;
  if ( ConnectedServiceAccountData >= 0 && string )
  {
    string = 0;
    v34 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.Contact",
      0x2Au,
      0x29u);
    v10 = v34;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
    Instance = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Contacts::IContact2>(
                 &string,
                 v10,
                 (int)this);
    if ( Instance >= 0 )
    {
      Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
                   *((HSTRING *)this + 14),
                   string);
      if ( Instance >= 0 )
      {
        StringRawBuffer = (struct Windows::ApplicationModel::Contacts::IContact2 *)WindowsGetStringRawBuffer(v8, 0);
        Instance = Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CopyMatchingContactConnectedServiceAccounts(
                     (int)string,
                     *((_DWORD *)this + 14),
                     StringRawBuffer,
                     v23,
                     v25);
        if ( Instance >= 0 )
        {
          v12 = (const WCHAR *)(*(int (__thiscall **)(void *))(*(_DWORD *)this + 60))(this);
          v13 = (struct IShellItem *)*((_DWORD *)this + 15);
          v27 = v12;
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v27, v28, v24, v26);
          v15 = (struct Windows::ApplicationModel::Contacts::IContact2 *)string;
          v22 = (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *)v28;
          v21 = v30;
          v20 = v31;
          v19 = *(HSTRING *)(v14 + 20);
          v18 = (HSTRING)v29[9];
          v16 = (*(int (__thiscall **)(_DWORD *))(*v29 + 56))(v29);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       v16,
                       v15,
                       v18,
                       v19,
                       v20,
                       v21,
                       v8,
                       v13,
                       v22,
                       a6);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
  }
  WindowsDeleteString(v31);
  WindowsDeleteString(v30);
  WindowsDeleteString(v8);
  return Instance;
}
