/*
 * XREFs of _lambda_be4abf3918f376a4886317f8acabf8b3_::operator() @ 0x10225268
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_be4abf3918f376a4886317f8acabf8b3__&_ @ 0x10223AF9 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_10223AF9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?MarkLeftToRightEmbedding@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1021CEBA (-MarkLeftToRightEmbedding@@YGJPAUHSTRING__@@PAPAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUHSTRING__@@2222PAUIShellItem@@PAUIContactPreferenceManager@1234@PAPAUIContactActionControlItem@1234@@Z @ 0x10220A83 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4Contro.c)
 */

int __thiscall lambda_be4abf3918f376a4886317f8acabf8b3_::operator()(_DWORD *this, int *a2, int a3)
{
  int v4; // eax
  int v5; // esi
  struct IShellItem *v6; // eax
  HSTRING v7; // esi
  HSTRING v8; // edi
  HSTRING v9; // ebx
  int v10; // eax
  int v11; // eax
  HSTRING v13; // [esp-20h] [ebp-80h]
  HSTRING v14; // [esp-1Ch] [ebp-7Ch]
  struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v15; // [esp-8h] [ebp-68h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-60h]
  unsigned __int16 **v17; // [esp+4h] [ebp-5Ch]
  struct IShellItem *v18; // [esp+10h] [ebp-50h]
  const unsigned __int16 *v19; // [esp+14h] [ebp-4Ch]
  struct Windows::ApplicationModel::Contacts::IContact2 *v20; // [esp+14h] [ebp-4Ch]
  _DWORD *v21; // [esp+18h] [ebp-48h] BYREF
  HSTRING string; // [esp+1Ch] [ebp-44h] BYREF
  _DWORD *v23; // [esp+20h] [ebp-40h]
  HSTRING v24; // [esp+24h] [ebp-3Ch] BYREF
  int v25; // [esp+28h] [ebp-38h] BYREF
  HSTRING_HEADER v26; // [esp+2Ch] [ebp-34h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+44h] [ebp-1Ch] BYREF
  HSTRING v28; // [esp+58h] [ebp-8h]

  v23 = this;
  WindowsDeleteString(0);
  v4 = *a2;
  v24 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v4 + 24))(*(_DWORD *)(v4 + 24), a2, &v24);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0);
    string = 0;
    v5 = MarkLeftToRightEmbedding(v24, &string);
    if ( v5 >= 0 )
    {
      v25 = 0;
      v21 = (_DWORD *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)*this + 60))(*this);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      v6 = *(struct IShellItem **)(*this + 60);
      v28 = 0;
      v18 = v6;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
      v7 = v28;
      v8 = v24;
      v9 = string;
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (PCWSTR *)&v21, v19, v16, v17);
      v21 = (_DWORD *)*v23;
      v20 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v21[14];
      v15 = (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *)v23[1];
      v14 = *(HSTRING *)(v10 + 20);
      v13 = (HSTRING)v21[9];
      v11 = (*(int (__thiscall **)(_DWORD *))(*v21 + 56))(v21);
      v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v11,
             v20,
             v13,
             v14,
             v9,
             v8,
             v7,
             v18,
             v15,
             &v25);
      if ( v5 >= 0 && v25 )
        v5 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*v23 + 48) + 52))(
               *(_DWORD *)(**(_DWORD **)(*v23 + 48) + 52),
               *(_DWORD *)(*v23 + 48),
               v25);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v24);
  return v5;
}
