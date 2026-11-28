/*
 * XREFs of ?_CreateItemsFromContactFields@ViewContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MAEJPAUIContact2@345@PAUIContactPreferenceManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@PAI@Z @ 0x10227BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUHSTRING__@@2222PAUIShellItem@@PAUIContactPreferenceManager@1234@PAPAUIContactActionControlItem@1234@@Z @ 0x10220A83 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4Contro.c)
 */

int __userpurge Windows::ApplicationModel::Contacts::Internal::ViewContactActionControl::_CreateItemsFromContactFields@<eax>(
        int a1@<ecx>,
        const unsigned __int16 *a2@<edi>,
        struct Windows::ApplicationModel::Contacts::IContact2 *a3,
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *a4,
        int a5,
        unsigned __int16 *a6)
{
  int v7; // esi
  HSTRING v8; // ebx
  HSTRING v9; // edi
  HSTRING v10; // esi
  unsigned __int16 **v12; // [esp+0h] [ebp-84h]
  struct IShellItem *v14; // [esp+10h] [ebp-74h]
  int v15; // [esp+1Ch] [ebp-68h] BYREF
  HSTRING_HEADER v16; // [esp+20h] [ebp-64h] BYREF
  HSTRING_HEADER v17; // [esp+38h] [ebp-4Ch] BYREF
  HSTRING v18; // [esp+4Ch] [ebp-38h]
  HSTRING_HEADER v19; // [esp+50h] [ebp-34h] BYREF
  HSTRING v20; // [esp+64h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+68h] [ebp-1Ch] BYREF
  HSTRING v22; // [esp+7Ch] [ebp-8h]

  v7 = 0;
  *(_DWORD *)a6 = 0;
  if ( a4 )
  {
    v15 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    v14 = *(struct IShellItem **)(a1 + 60);
    v22 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
    v8 = v22;
    v9 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &v16,
                        (PCWSTR *)off_10024D28,
                        a6,
                        a2,
                        v12)
                    + 20);
    v20 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v19, &pszDefault, 1u, 0);
    v10 = v20;
    v18 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v17,
      L"Windows.ContactsProvider.ShowContact",
      0x25u,
      0x24u);
    v7 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
           7,
           a3,
           *(HSTRING *)(a1 + 36),
           v18,
           v10,
           v9,
           v8,
           v14,
           a4,
           &v15);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 48) + 52))(
             *(_DWORD *)(**(_DWORD **)(a1 + 48) + 52),
             *(_DWORD *)(a1 + 48),
             v15);
      if ( v7 >= 0 )
        *(_DWORD *)a6 = 1;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  }
  return v7;
}
