/*
 * XREFs of _lambda_5d3396f1dfa79ba1feab534df0718c1c_::operator() @ 0x10224F03
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_5d3396f1dfa79ba1feab534df0718c1c__&_ @ 0x10223B78 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_10223B78.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?MarkLeftToRightEmbedding@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1021CEBA (-MarkLeftToRightEmbedding@@YGJPAUHSTRING__@@PAPAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUHSTRING__@@2222PAUIShellItem@@PAUIContactPreferenceManager@1234@PAPAUIContactActionControlItem@1234@@Z @ 0x10220A83 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4Contro.c)
 */

int __thiscall lambda_5d3396f1dfa79ba1feab534df0718c1c_::operator()(_DWORD *this, int *a2, int a3)
{
  int v4; // esi
  int v5; // eax
  int v6; // eax
  HSTRING v7; // edi
  HSTRING v8; // ebx
  HSTRING v9; // esi
  int v10; // eax
  int v11; // eax
  HSTRING v13; // [esp-20h] [ebp-80h]
  HSTRING v14; // [esp-1Ch] [ebp-7Ch]
  struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v15; // [esp-8h] [ebp-68h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-60h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-60h]
  unsigned __int16 **v18; // [esp+4h] [ebp-5Ch]
  unsigned __int16 **v19; // [esp+4h] [ebp-5Ch]
  struct IShellItem *v20; // [esp+Ch] [ebp-54h]
  int v21; // [esp+10h] [ebp-50h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v22; // [esp+14h] [ebp-4Ch]
  _DWORD *v23; // [esp+18h] [ebp-48h] BYREF
  HSTRING string; // [esp+1Ch] [ebp-44h] BYREF
  _DWORD *v25; // [esp+20h] [ebp-40h]
  HSTRING v26; // [esp+24h] [ebp-3Ch] BYREF
  int v27; // [esp+28h] [ebp-38h] BYREF
  HSTRING_HEADER v28; // [esp+2Ch] [ebp-34h] BYREF
  HSTRING_HEADER v29; // [esp+44h] [ebp-1Ch] BYREF

  v25 = this;
  v4 = (*(int (__thiscall **)(_DWORD, int *, int *))(*a2 + 32))(*(_DWORD *)(*a2 + 32), a2, &v21);
  if ( v4 >= 0 && v21 == 1 )
  {
    WindowsDeleteString(0);
    v5 = *a2;
    v26 = 0;
    v4 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v5 + 24))(*(_DWORD *)(v5 + 24), a2, &v26);
    if ( v4 >= 0 )
    {
      WindowsDeleteString(0);
      string = 0;
      v4 = MarkLeftToRightEmbedding(v26, &string);
      if ( v4 >= 0 )
      {
        v27 = 0;
        v23 = (_DWORD *)(*(int (__thiscall **)(_DWORD))(*(_DWORD *)*this + 60))(*this);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
        v20 = *(struct IShellItem **)(*this + 60);
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               &v29,
               (PCWSTR *)&off_10024CC0,
               (const unsigned __int16 *)v22,
               v16,
               v18);
        v7 = v26;
        v8 = string;
        v9 = *(HSTRING *)(v6 + 20);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v28,
                (PCWSTR *)&v23,
                (const unsigned __int16 *)v22,
                v17,
                v19);
        v23 = (_DWORD *)*v25;
        v22 = (struct Windows::ApplicationModel::Contacts::IContact2 *)v23[14];
        v15 = (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *)v25[1];
        v14 = *(HSTRING *)(v10 + 20);
        v13 = (HSTRING)v23[9];
        v11 = (*(int (__thiscall **)(_DWORD *))(*v23 + 56))(v23);
        v4 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v11,
               v22,
               v13,
               v14,
               v8,
               v7,
               v9,
               v20,
               v15,
               &v27);
        if ( v4 >= 0 && v27 )
          v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*v25 + 48) + 52))(
                 *(_DWORD *)(**(_DWORD **)(*v25 + 48) + 52),
                 *(_DWORD *)(*v25 + 48),
                 v27);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v26);
  }
  return v4;
}
