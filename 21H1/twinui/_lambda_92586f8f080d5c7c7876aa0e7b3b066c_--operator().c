/*
 * XREFs of _lambda_92586f8f080d5c7c7876aa0e7b3b066c_::operator() @ 0x1022507A
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_92586f8f080d5c7c7876aa0e7b3b066c__&_ @ 0x10223BF7 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Conta_ea_10223BF7.c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1021CACB (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 *     ?MarkLeftToRightEmbedding@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1021CEBA (-MarkLeftToRightEmbedding@@YGJPAUHSTRING__@@PAPAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUHSTRING__@@2222PAUIShellItem@@PAUIContactPreferenceManager@1234@PAPAUIContactActionControlItem@1234@@Z @ 0x10220A83 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4Contro.c)
 */

int __thiscall lambda_92586f8f080d5c7c7876aa0e7b3b066c_::operator()(_DWORD *this, int *a2, int a3)
{
  int v4; // eax
  int v5; // esi
  unsigned int v6; // esi
  unsigned __int16 *StringRawBuffer; // eax
  int v8; // eax
  HSTRING Reserved1; // esi
  int v10; // eax
  _DWORD *v11; // edi
  struct Windows::ApplicationModel::Contacts::IContact2 *v12; // ebx
  int v13; // eax
  HSTRING v15; // [esp-20h] [ebp-A8h]
  HSTRING v16; // [esp-1Ch] [ebp-A4h]
  HSTRING v17; // [esp-14h] [ebp-9Ch]
  struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v18; // [esp-8h] [ebp-90h]
  const unsigned __int16 *v19; // [esp+0h] [ebp-88h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-88h]
  unsigned __int16 **v21; // [esp+4h] [ebp-84h]
  unsigned __int16 **v22; // [esp+4h] [ebp-84h]
  HSTRING v23; // [esp+Ch] [ebp-7Ch]
  struct IShellItem *v24; // [esp+10h] [ebp-78h]
  int v25; // [esp+14h] [ebp-74h] BYREF
  int v26; // [esp+18h] [ebp-70h] BYREF
  int v27[3]; // [esp+1Ch] [ebp-6Ch] BYREF
  _DWORD *v28; // [esp+28h] [ebp-60h]
  unsigned __int16 *v29; // [esp+2Ch] [ebp-5Ch]
  HSTRING v30; // [esp+30h] [ebp-58h] BYREF
  HSTRING string; // [esp+34h] [ebp-54h] BYREF
  int v32; // [esp+38h] [ebp-50h] BYREF
  HSTRING_HEADER v33; // [esp+3Ch] [ebp-4Ch] BYREF
  HSTRING_HEADER v34; // [esp+54h] [ebp-34h] BYREF
  HSTRING_HEADER v35; // [esp+6Ch] [ebp-1Ch] BYREF

  v28 = this;
  WindowsDeleteString(0);
  v4 = *a2;
  v30 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v4 + 24))(*(_DWORD *)(v4 + 24), a2, &v30);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0);
    string = 0;
    v5 = MarkLeftToRightEmbedding(v30, &string);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int *, int *))(*a2 + 32))(*(_DWORD *)(*a2 + 32), a2, &v26);
      if ( v5 >= 0 )
      {
        v6 = -1;
        if ( v26 )
        {
          if ( v26 == 1 )
          {
            v6 = 11303;
          }
          else if ( v26 == 2 )
          {
            v6 = 11302;
          }
        }
        else
        {
          v6 = 11301;
        }
        memset(v27, 0, sizeof(v27));
        StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
        if ( v6 == -1 )
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 v27,
                 StringRawBuffer,
                 (unsigned int *)0xFFFFFFFF);
        else
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (int)v27,
                 (HMODULE)&_ImageBase,
                 v6,
                 StringRawBuffer);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v32 = 0;
          v25 = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)*this + 60))(*this);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
          v24 = *(struct IShellItem **)(*this + 60);
          v23 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                               &v35,
                               (PCWSTR *)&off_10024CC0,
                               v29,
                               v19,
                               v21)
                           + 20);
          v29 = (unsigned __int16 *)v30;
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                 &v34,
                                 (const WCHAR **)v27,
                                 (int)v30)[1].Reserved.Reserved1;
          v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (PCWSTR *)&v25, v29, v20, v22);
          v11 = (_DWORD *)*this;
          v12 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(*this + 56);
          v18 = (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *)v28[1];
          v17 = (HSTRING)v29;
          v16 = *(HSTRING *)(v10 + 20);
          v15 = (HSTRING)v11[9];
          v13 = (*(int (__thiscall **)(_DWORD *))(*v11 + 56))(v11);
          v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v13,
                 v12,
                 v15,
                 v16,
                 Reserved1,
                 v17,
                 v23,
                 v24,
                 v18,
                 &v32);
          if ( v5 >= 0 && v32 )
            v5 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*v28 + 48) + 52))(
                   *(_DWORD *)(**(_DWORD **)(*v28 + 48) + 52),
                   *(_DWORD *)(*v28 + 48),
                   v32);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v27);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v30);
  return v5;
}
