/*
 * XREFs of ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z @ 0x180403F48
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180400DD0 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800BB2C4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall CObservableItem::_DelegateItemChanged(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 a4)
{
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  char v9; // si
  unsigned int v10; // r8d
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, PVOID); // rdi
  HSTRING_HEADER *v13; // rax
  unsigned int v14; // esi
  unsigned int v15; // r8d
  HRESULT v16; // r15d
  __int64 v17; // rbx
  void (__fastcall *v18)(__int64, PVOID); // rdi
  HSTRING_HEADER *v19; // rax
  int (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v21)(_QWORD, GUID *, const WCHAR **); // rbx
  const WCHAR *Reserved1; // [rsp+30h] [rbp-59h] BYREF
  HSTRING_HEADER v23; // [rsp+38h] [rbp-51h] BYREF
  const WCHAR *v24; // [rsp+58h] [rbp-31h] BYREF
  __int64 v25; // [rsp+60h] [rbp-29h] BYREF
  __int64 v26; // [rsp+68h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName; // [rsp+70h] [rbp-19h] BYREF
  __int64 v28; // [rsp+78h] [rbp-11h]
  __int64 v29; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER v30; // [rsp+88h] [rbp-1h] BYREF

  if ( a2 )
  {
    v26 = 0LL;
    v25 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    if ( v8(a2, &GUID_9aba30e0_88c0_4a23_8431_47397e77143f, &v25) < 0 )
    {
      v20 = **a2;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      if ( v20(a2, &GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c, &v26) < 0 )
      {
        v24 = 0LL;
        v21 = (int (__fastcall *)(_QWORD, GUID *, const WCHAR **))**a2;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        if ( v21(a2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v24) >= 0 )
          (*(void (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)v24 + 64LL))(v24, 0LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v26 + 24LL))(
          v26,
          a3,
          *(_QWORD *)(a1 + 152),
          a4);
      }
    }
    else
    {
      v9 = 1;
      if ( (a3 & 0xC) != 0 )
      {
        ppszCanonicalName = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
        v28 = -1LL;
        v29 = -1LL;
        if ( PSGetNameFromPropertyKey(&PKEY_Thumbnail, &ppszCanonicalName) >= 0 )
        {
          v9 = 0;
          v11 = v25;
          v12 = *(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v25 + 48LL);
          v24 = ppszCanonicalName;
          v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v10);
          v12(v11, v13[1].Reserved.Reserved1);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
      }
      if ( a4 )
      {
        LODWORD(v24) = 0;
        if ( (*(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)a4 + 24LL))(a4, &v24) >= 0 && (int)v24 > 0 )
        {
          v14 = 0;
          while ( (*(int (__fastcall **)(__int64, _QWORD, PWSTR *))(*(_QWORD *)a4 + 32LL))(a4, v14, &ppszCanonicalName) >= 0 )
          {
            memset(&v30, 0, sizeof(v30));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            *(_QWORD *)&v30.Reserved.Reserved2[8] = -1LL;
            *(_QWORD *)&v30.Reserved.Reserved2[16] = -1LL;
            v16 = PSGetNameFromPropertyKey((const PROPERTYKEY *const)&ppszCanonicalName, (PWSTR *)&v30);
            if ( v16 >= 0 )
            {
              v17 = v25;
              v18 = *(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v25 + 48LL);
              Reserved1 = (const WCHAR *)v30.Reserved.Reserved1;
              v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &Reserved1, v15);
              v18(v17, v19[1].Reserved.Reserved1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
            if ( v16 < 0 )
              break;
            if ( (int)++v14 >= (int)v24 )
              goto LABEL_25;
          }
          v9 = 1;
        }
      }
      if ( v9 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 48LL))(v25, 0LL);
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  }
}
