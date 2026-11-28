/*
 * XREFs of ?_GetSystemPropertyHelper@CObservableItem@@AAEJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BCD532
 * Callers:
 *     ?GetPropertyValue@CObservableItem@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BC9570 (-GetPropertyValue@CObservableItem@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AAEJPBGPAPAUHSTRING__@@@Z @ 0x69BCD3D3 (-_GetRemappedPropertyName@CObservableItem@@AAEJPBGPAPAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AAEJPBGPAPAG1@Z @ 0x69BCDCB5 (-_ParsePropertyNameAndParameters@CObservableItem@@AAEJPBGPAPAG1@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z @ 0x69BCE686 (-_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z.c)
 */

int __thiscall CObservableItem::_GetSystemPropertyHelper(
        CObservableItem *this,
        HSTRING string,
        struct IInspectable **a3)
{
  CObservableItem *v3; // edi
  const unsigned __int16 *StringRawBuffer; // eax
  int SystemProperty; // ebx
  WCHAR *v6; // eax
  HRESULT RemappedPropertyName; // eax
  HSTRING v8; // esi
  int v9; // ebx
  int (__thiscall *v10)(_DWORD, int, CObservableItem *, HSTRING, int, _DWORD, _DWORD, _BYTE *, struct IInspectable **); // edi
  struct IInspectable *v11; // eax
  const unsigned __int16 *v12; // eax
  void *v13; // eax
  int (__thiscall *v14)(_DWORD, void *, CObservableItem *, HSTRING, int, int, struct IInspectable *, _BYTE *, struct IInspectable **); // edi
  struct IInspectable *v15; // eax
  struct IInspectable *v16; // eax
  void *v18; // [esp+10h] [ebp-5Ch]
  void *v19; // [esp+10h] [ebp-5Ch]
  HSTRING_HEADER v21; // [esp+1Ch] [ebp-50h] BYREF
  int v22; // [esp+30h] [ebp-3Ch]
  unsigned __int16 *v23; // [esp+34h] [ebp-38h] BYREF
  int v24; // [esp+38h] [ebp-34h]
  int v25; // [esp+3Ch] [ebp-30h]
  LPCWCH lpString1; // [esp+40h] [ebp-2Ch] BYREF
  int v27; // [esp+44h] [ebp-28h]
  int v28; // [esp+48h] [ebp-24h]
  HSTRING v29; // [esp+4Ch] [ebp-20h] BYREF
  struct IInspectable *v30; // [esp+50h] [ebp-1Ch] BYREF
  struct IInspectable *v31; // [esp+54h] [ebp-18h] BYREF
  _BYTE v32[13]; // [esp+5Bh] [ebp-11h] BYREF
  int v33; // [esp+68h] [ebp-4h]

  v3 = this;
  v23 = 0;
  *a3 = 0;
  v24 = 0;
  v25 = 0;
  v33 = 1;
  lpString1 = 0;
  v27 = 0;
  v28 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
  v27 = -1;
  v28 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  v24 = -1;
  v25 = -1;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  SystemProperty = CObservableItem::_ParsePropertyNameAndParameters(
                     (CObservableItem *)&v23,
                     StringRawBuffer,
                     &v23,
                     (unsigned __int16 **)&lpString1);
  if ( SystemProperty >= 0 )
  {
    v6 = (WCHAR *)lpString1;
    if ( !lpString1 )
      v6 = (WCHAR *)&pszSubIdList;
    v29 = (HSTRING)v6;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)&v29, (int)v18);
    LOBYTE(v33) = 3;
    WindowsDeleteString(0);
    v29 = 0;
    RemappedPropertyName = CObservableItem::_GetRemappedPropertyName(v3, v23, &v29);
    v8 = v29;
    SystemProperty = RemappedPropertyName;
    if ( RemappedPropertyName < 0 )
      goto LABEL_19;
    v31 = 0;
    v32[0] = 0;
    LOBYTE(v33) = 4;
    v9 = *((_DWORD *)v3 + 25);
    if ( v9 )
    {
      v10 = *(int (__thiscall **)(_DWORD, int, CObservableItem *, HSTRING, int, _DWORD, _DWORD, _BYTE *, struct IInspectable **))(*(_DWORD *)v9 + 28);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
      if ( v10(v10, v9, this, v8, v22, 0, 0, v32, &v31) >= 0 && v32[0] )
      {
        v11 = v31;
        v31 = 0;
        SystemProperty = 0;
        *a3 = v11;
LABEL_18:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
LABEL_19:
        WindowsDeleteString(v8);
        v22 = 0;
        goto LABEL_20;
      }
      v3 = this;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
    v30 = 0;
    LOBYTE(v33) = 5;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
    v12 = WindowsGetStringRawBuffer(v8, 0);
    SystemProperty = CObservableItem::_TryGetSystemProperty(v3, v12, lpString1, &v30);
    v13 = (void *)*((_DWORD *)v3 + 25);
    v19 = v13;
    if ( v13
      && (v14 = *(int (__thiscall **)(_DWORD, void *, CObservableItem *, HSTRING, int, int, struct IInspectable *, _BYTE *, struct IInspectable **))(*(_DWORD *)v13 + 28),
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31),
          v14(v14, v19, this, v8, v22, (SystemProperty >= 0) + 1, v30, v32, &v31) >= 0)
      && v32[0] )
    {
      v15 = v31;
      v31 = 0;
      SystemProperty = 0;
      *a3 = v15;
    }
    else if ( SystemProperty < 0 )
    {
      SystemProperty = SystemProperty != -2147319765 ? SystemProperty : 0;
    }
    else
    {
      v16 = v30;
      v30 = 0;
      *a3 = v16;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
    goto LABEL_18;
  }
LABEL_20:
  LOBYTE(v33) = 6;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
  v33 = 7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  return SystemProperty;
}
