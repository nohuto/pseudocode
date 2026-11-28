/*
 * XREFs of ?_TryGetSystemProperty@CObservableItem@@AAEJPBG0PAPAUIInspectable@@@Z @ 0x69BCE686
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AAEJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BCD532 (-_GetSystemPropertyHelper@CObservableItem@@AAEJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPAUIInspectable@@@Z @ 0x69BCCCF9 (-_GetImageForItemAsPropertyValue@CObservableItem@@AAEJW4IMAGE_STREAM_TYPE@@HW4WTS_FLAGS@@_NHPAPA.c)
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z @ 0x69BCD73B (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AAEJHPAPAUIInspectable@@@Z.c)
 *     ?_ParseImagePropertyParameters@CObservableItem@@AAEJPBGPAW4IMAGE_STREAM_TYPE@@PAIPAW4WTS_FLAGS@@PA_N2@Z @ 0x69BCDB6D (-_ParseImagePropertyParameters@CObservableItem@@AAEJPBGPAW4IMAGE_STREAM_TYPE@@PAIPAW4WTS_FLAGS@@.c)
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ @ 0x69BCDD86 (-_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AAEXXZ.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AAEJPAPAUIInspectable@@@Z @ 0x69BCE630 (-_TryGetItemsGroupProperty@CObservableItem@@AAEJPAPAUIInspectable@@@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YGJPBGPAU_tagpropertykey@@@Z @ 0x69CF5BF9 (-GetPropertyKeyFromBindingPropertyName@@YGJPBGPAU_tagpropertykey@@@Z.c)
 */

int __thiscall CObservableItem::_TryGetSystemProperty(
        CObservableItem *this,
        const unsigned __int16 *a2,
        LPCWCH lpString1,
        struct IInspectable **a4)
{
  HRESULT PropertyKeyFromBindingPropertyName; // esi
  CObservableItem *v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // esi
  int TooltipImageStreamForItemAsPropertyValue; // eax
  int v10; // eax
  int (__thiscall *v11)(_DWORD, _DWORD, _DWORD, PROPERTYKEY *, PROPVARIANT *, int *); // ecx
  int v12; // esi
  void *v13; // esi
  int (__thiscall *v14)(_DWORD, void *, PVOID, void **); // edi
  HSTRING_HEADER *v15; // eax
  int v16; // eax
  const unsigned __int16 *v18; // [esp+0h] [ebp-8Ch]
  struct _tagpropertykey *v19; // [esp+4h] [ebp-88h]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-7Ch] BYREF
  int v21; // [esp+24h] [ebp-68h]
  LPCWCH v22; // [esp+28h] [ebp-64h]
  WTS_FLAGS v23; // [esp+2Ch] [ebp-60h] BYREF
  bool v24[4]; // [esp+30h] [ebp-5Ch] BYREF
  unsigned int v25; // [esp+34h] [ebp-58h] BYREF
  unsigned int v26; // [esp+38h] [ebp-54h] BYREF
  const WCHAR *v27; // [esp+3Ch] [ebp-50h] BYREF
  void **ppv; // [esp+40h] [ebp-4Ch]
  PROPERTYKEY key; // [esp+44h] [ebp-48h] BYREF
  PROPVARIANT propvar; // [esp+58h] [ebp-34h] BYREF
  int v31; // [esp+68h] [ebp-24h] BYREF
  PWSTR ppszDisplay; // [esp+6Ch] [ebp-20h] BYREF
  int v33; // [esp+70h] [ebp-1Ch]
  int v34; // [esp+74h] [ebp-18h]
  void *v35[4]; // [esp+78h] [ebp-14h] BYREF
  int v36; // [esp+88h] [ebp-4h]

  v22 = a2;
  *a4 = 0;
  ppv = (void **)a4;
  PropertyKeyFromBindingPropertyName = GetPropertyKeyFromBindingPropertyName(v18, v19);
  if ( PropertyKeyFromBindingPropertyName >= 0 )
  {
    if ( !operator==(&key, &PKEY_Thumbnail) )
    {
      if ( !operator==(&key, PKEY_TooltipThumbnailStream) )
      {
        propvar.vt = 0;
        v36 = 0;
        v11 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, PROPERTYKEY *, PROPVARIANT *, int *))(**((_DWORD **)this + 19)
                                                                                                + 12);
        PropertyKeyFromBindingPropertyName = v11(v11, *((_DWORD *)this + 19), 0, &key, &propvar, &v31);
        if ( PropertyKeyFromBindingPropertyName >= 0 )
        {
          if ( !lpString1 || CompareStringOrdinal(lpString1, -1, L"formatdisplay", -1, 1) != 2 )
            goto LABEL_25;
          ppszDisplay = 0;
          v33 = 0;
          v34 = 0;
          LOBYTE(v36) = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszDisplay);
          v33 = -1;
          v34 = -1;
          PropertyKeyFromBindingPropertyName = PSFormatForDisplayAlloc(&key, &propvar, PDFF_DEFAULT, &ppszDisplay);
          if ( PropertyKeyFromBindingPropertyName >= 0 )
          {
            v35[0] = 0;
            v21 = 0;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            v12 = v21;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v35);
            PropertyKeyFromBindingPropertyName = RoGetActivationFactory(
                                                   v12,
                                                   &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                                                   v35);
            if ( PropertyKeyFromBindingPropertyName >= 0 )
            {
              v13 = v35[0];
              v14 = *(int (__thiscall **)(_DWORD, void *, PVOID, void **))(*(_DWORD *)v35[0] + 72);
              v27 = ppszDisplay;
              v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v27, v31);
              LOBYTE(v36) = 3;
              v16 = v14(v14, v13, v15[1].Reserved.Reserved1, ppv);
              v21 = 0;
              PropertyKeyFromBindingPropertyName = v16;
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v35);
          }
          LOBYTE(v36) = 4;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszDisplay);
          if ( PropertyKeyFromBindingPropertyName < 0 )
LABEL_25:
            PropertyKeyFromBindingPropertyName = PropVariantToWinRTPropertyValue(
                                                   &propvar,
                                                   &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                                   ppv);
        }
        v36 = -1;
        PropVariantClear(&propvar);
LABEL_27:
        if ( PropertyKeyFromBindingPropertyName >= 0 )
          return PropertyKeyFromBindingPropertyName;
        goto LABEL_28;
      }
      if ( lpString1 )
        v10 = __o__wtoi(lpString1);
      else
        v10 = 32;
      TooltipImageStreamForItemAsPropertyValue = CObservableItem::_GetTooltipImageStreamForItemAsPropertyValue(
                                                   this,
                                                   v10,
                                                   (struct IInspectable **)ppv);
LABEL_16:
      PropertyKeyFromBindingPropertyName = TooltipImageStreamForItemAsPropertyValue;
      goto LABEL_27;
    }
    PropertyKeyFromBindingPropertyName = CObservableItem::_ParseImagePropertyParameters(
                                           v6,
                                           lpString1,
                                           (enum IMAGE_STREAM_TYPE *)&v27,
                                           &v25,
                                           &v23,
                                           v24,
                                           &v26);
    if ( PropertyKeyFromBindingPropertyName >= 0 )
    {
      v7 = v26;
      v8 = v25;
      if ( v26 != *((_DWORD *)this + 28) || v25 != *((_DWORD *)this + 29) )
      {
        if ( *((_DWORD *)this + 28) || *((_DWORD *)this + 29) )
          CObservableItem::_RemoveThumbnailEntriesFromCachedProperties(this);
        *((_DWORD *)this + 28) = v7;
        *((_DWORD *)this + 29) = v8;
      }
      TooltipImageStreamForItemAsPropertyValue = CObservableItem::_GetImageForItemAsPropertyValue(
                                                   this,
                                                   (unsigned int)v27,
                                                   v8,
                                                   v23,
                                                   v24[0],
                                                   v7,
                                                   (struct IStream *)ppv);
      goto LABEL_16;
    }
  }
LABEL_28:
  if ( CompareStringOrdinal(v22, -1, L"System_ItemsGroup", -1, 1) == 2 )
    return CObservableItem::_TryGetItemsGroupProperty((void **)this, (struct IInspectable **)ppv);
  return PropertyKeyFromBindingPropertyName;
}
