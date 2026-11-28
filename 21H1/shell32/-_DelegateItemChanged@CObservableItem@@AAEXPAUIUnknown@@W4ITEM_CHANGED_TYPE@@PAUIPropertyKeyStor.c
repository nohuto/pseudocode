/*
 * XREFs of ?_DelegateItemChanged@CObservableItem@@AAEXPAUIUnknown@@W4ITEM_CHANGED_TYPE@@PAUIPropertyKeyStore@@@Z @ 0x69BCC6C5
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69BCA780 (-OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 */

void __fastcall CObservableItem::_DelegateItemChanged(
        HRESULT a1,
        int a2,
        int (__thiscall ***a3)(_DWORD, void *, GUID *, void **),
        unsigned int a4,
        int *a5)
{
  int (__thiscall *v5)(_DWORD, void *, GUID *, void **); // esi
  void *v6; // esi
  void (__thiscall *v7)(_DWORD, void *, PVOID); // edi
  HSTRING_HEADER *v8; // eax
  int v9; // eax
  const WCHAR *v10; // edi
  void *v11; // esi
  void (__thiscall *v12)(_DWORD, void *, PVOID); // edi
  HSTRING_HEADER *v13; // eax
  char v14; // al
  int (__thiscall *v15)(_DWORD, void *, GUID *, void **); // esi
  int (__thiscall *v16)(_DWORD, void *, GUID *, void **); // esi
  HSTRING_HEADER v17; // [esp+10h] [ebp-6Ch] BYREF
  const WCHAR *v18; // [esp+28h] [ebp-54h] BYREF
  const WCHAR *v19; // [esp+2Ch] [ebp-50h] BYREF
  HRESULT v20; // [esp+30h] [ebp-4Ch]
  char v21; // [esp+37h] [ebp-45h]
  char v22; // [esp+38h] [ebp-44h] BYREF
  PROPERTYKEY propkey; // [esp+3Ch] [ebp-40h] BYREF
  void *v24; // [esp+50h] [ebp-2Ch] BYREF
  PWSTR ppszCanonicalName; // [esp+54h] [ebp-28h] BYREF
  int v26; // [esp+58h] [ebp-24h]
  int v27; // [esp+5Ch] [ebp-20h]
  void *v28; // [esp+60h] [ebp-1Ch] BYREF
  void *v29[5]; // [esp+64h] [ebp-18h] BYREF
  int v30; // [esp+78h] [ebp-4h]

  v20 = a1;
  if ( a3 )
  {
    v24 = 0;
    v30 = 1;
    v28 = 0;
    v5 = **a3;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
    if ( v5(v5, a3, &_GUID_9aba30e0_88c0_4a23_8431_47397e77143f, &v28) < 0 )
    {
      v15 = **a3;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
      if ( v15(v15, a3, &_GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c, &v24) < 0 )
      {
        v29[0] = 0;
        LOBYTE(v30) = 8;
        v16 = **a3;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v29);
        if ( v16(v16, a3, &_GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, v29) >= 0 )
          (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v29[0] + 32))(
            *(_DWORD *)(*(_DWORD *)v29[0] + 32),
            v29[0],
            0);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v29);
      }
      else
      {
        (*(void (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, int *))(*(_DWORD *)v24 + 12))(
          *(_DWORD *)(*(_DWORD *)v24 + 12),
          v24,
          a4,
          *(_DWORD *)(v20 + 76),
          a5);
      }
    }
    else
    {
      v21 = 1;
      if ( (a4 & 0xC) != 0 )
      {
        ppszCanonicalName = 0;
        v26 = 0;
        v27 = 0;
        LOBYTE(v30) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszCanonicalName);
        v26 = -1;
        v27 = -1;
        if ( PSGetNameFromPropertyKey(&PKEY_Thumbnail, &ppszCanonicalName) >= 0 )
        {
          v6 = v28;
          v21 = 0;
          v7 = *(void (__thiscall **)(_DWORD, void *, PVOID))(*(_DWORD *)v28 + 24);
          v19 = ppszCanonicalName;
          v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&v22, &v19, v20);
          LOBYTE(v30) = 3;
          v7(v7, v6, v8[1].Reserved.Reserved1);
        }
        LOBYTE(v30) = 4;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszCanonicalName);
        LOBYTE(v30) = 1;
      }
      if ( a5
        && (v9 = *a5,
            v29[0] = 0,
            (*(int (__thiscall **)(_DWORD, int *, void **))(v9 + 12))(*(_DWORD *)(v9 + 12), a5, v29) >= 0)
        && (int)v29[0] > 0 )
      {
        v10 = 0;
        v19 = 0;
        while ( (*(int (__thiscall **)(_DWORD, int *, const WCHAR *, PROPERTYKEY *))(*a5 + 16))(
                  *(_DWORD *)(*a5 + 16),
                  a5,
                  v10,
                  &propkey) >= 0 )
        {
          ppszCanonicalName = 0;
          v26 = 0;
          v27 = 0;
          LOBYTE(v30) = 5;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszCanonicalName);
          v26 = -1;
          v27 = -1;
          v20 = PSGetNameFromPropertyKey(&propkey, &ppszCanonicalName);
          if ( v20 >= 0 )
          {
            v11 = v28;
            v12 = *(void (__thiscall **)(_DWORD, void *, PVOID))(*(_DWORD *)v28 + 24);
            v18 = ppszCanonicalName;
            v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v18, v20);
            LOBYTE(v30) = 6;
            v12(v12, v11, v13[1].Reserved.Reserved1);
            v10 = v19;
          }
          LOBYTE(v30) = 7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszCanonicalName);
          LOBYTE(v30) = 1;
          if ( v20 < 0 )
            break;
          v10 = (const WCHAR *)((char *)v10 + 1);
          v19 = v10;
          if ( (int)v10 >= (int)v29[0] )
            goto LABEL_26;
        }
        v14 = 1;
      }
      else
      {
        v14 = v21;
      }
      if ( v14 )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v28 + 24))(*(_DWORD *)(*(_DWORD *)v28 + 24), v28, 0);
    }
LABEL_26:
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
  }
}
