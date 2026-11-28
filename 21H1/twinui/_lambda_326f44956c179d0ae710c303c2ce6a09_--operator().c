/*
 * XREFs of _lambda_326f44956c179d0ae710c303c2ce6a09_::operator() @ 0x10224DBF
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress____lambda_326f44956c179d0ae710c303c2ce6a09__&_ @ 0x102238A5 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_102238A5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AAPAUIContact2@345@AAPAUHSTRING__@@AAPAU8@AAPAUIContactAddress@345@AAPAUIShellItem@@AAPAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact2@567@AAPAUHSTRING__@@2AAPAUIContactAddress@567@AAPAUIShellItem@@AAPAUIContactPreferenceManager@4567@@Z @ 0x1021F33B (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 */

int __thiscall lambda_326f44956c179d0ae710c303c2ce6a09_::operator()(
        struct IShellItem *this,
        struct Windows::ApplicationModel::Contacts::IContactAddress *a2,
        int a3)
{
  struct IShellItem v3; // edi
  struct IShellItem *v4; // edi
  HRESULT (__stdcall *Compare)(IShellItem *, IShellItem *, SICHINTF, int *); // esi
  int v6; // eax
  struct IShellItemVtbl *v7; // ecx
  int v8; // esi
  const unsigned __int16 *v10; // [esp+0h] [ebp-44h]
  unsigned __int16 **v11; // [esp+4h] [ebp-40h]
  ULONG (__stdcall *AddRef)(IShellItem *); // [esp+Ch] [ebp-38h] BYREF
  HSTRING v13; // [esp+10h] [ebp-34h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v14; // [esp+14h] [ebp-30h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *GetAttributes; // [esp+18h] [ebp-2Ch] BYREF
  struct IShellItemVtbl *lpVtbl; // [esp+1Ch] [ebp-28h] BYREF
  struct IShellItem *v17; // [esp+20h] [ebp-24h] BYREF
  int v18; // [esp+24h] [ebp-20h] BYREF
  HSTRING_HEADER v19; // [esp+28h] [ebp-1Ch] BYREF

  v18 = 0;
  v3.lpVtbl = this->lpVtbl;
  v17 = this;
  lpVtbl = (struct IShellItemVtbl *)(*((int (__thiscall **)(struct IShellItem))v3.lpVtbl->QueryInterface + 15))(v3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  v4 = v17;
  Compare = v17->lpVtbl[1].Compare;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v19,
         (PCWSTR *)&lpVtbl,
         (const unsigned __int16 *)GetAttributes,
         v10,
         v11);
  lpVtbl = v4[1].lpVtbl;
  v7 = v4->lpVtbl;
  v13 = *(HSTRING *)(v6 + 20);
  v17 = (struct IShellItem *)Compare;
  AddRef = v7[1].AddRef;
  GetAttributes = (struct Windows::ApplicationModel::Contacts::IContact2 *)v7[1].GetAttributes;
  v14 = a2;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
         &v18,
         &GetAttributes,
         (HSTRING *)&AddRef,
         &v13,
         &v14,
         &v17,
         (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **)&lpVtbl);
  if ( v8 >= 0 && v18 )
    v8 = (*(int (__thiscall **)(_DWORD, HRESULT (__stdcall *)(IShellItem *, IShellItem **), int))(*(_DWORD *)v4->lpVtbl[1].GetParent
                                                                                                + 52))(
           *(_DWORD *)(*(_DWORD *)v4->lpVtbl[1].GetParent + 52),
           v4->lpVtbl[1].GetParent,
           v18);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v8;
}
