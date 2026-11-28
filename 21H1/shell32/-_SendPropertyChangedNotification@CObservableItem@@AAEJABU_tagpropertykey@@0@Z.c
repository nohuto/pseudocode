/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AAEJABU_tagpropertykey@@0@Z @ 0x69BCDF69
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69BCA780 (-OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@Z @ 0x69997404 (--$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@-$Ev.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@$$QAPBG@Z @ 0x69BC6959 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCProperty.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6B59 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QBEJIAAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC8EF3 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BCB8B5 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AAEJPBGPAPAUHSTRING__@@@Z @ 0x69BCD3D3 (-_GetRemappedPropertyName@CObservableItem@@AAEJPBGPAPAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AAEJPBGPAPAG1@Z @ 0x69BCDCB5 (-_ParsePropertyNameAndParameters@CObservableItem@@AAEJPBGPAPAG1@Z.c)
 *     ?GetPropertyKeyFromBindingPropertyName@@YGJPBGPAU_tagpropertykey@@@Z @ 0x69CF5BF9 (-GetPropertyKeyFromBindingPropertyName@@YGJPBGPAU_tagpropertykey@@@Z.c)
 */

int __thiscall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        const struct _tagpropertykey *a2,
        const struct _tagpropertykey *a3)
{
  int v3; // esi
  int v4; // ebx
  _DWORD *v5; // edi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, HSTRING *); // edi
  bool v8; // bl
  const unsigned __int16 *StringRawBuffer; // eax
  CObservableItem *v10; // edi
  const unsigned __int16 *v12; // [esp+0h] [ebp-70h]
  struct _tagpropertykey *v13; // [esp+4h] [ebp-6Ch]
  PCWSTR v14; // [esp+14h] [ebp-5Ch] BYREF
  int v15; // [esp+18h] [ebp-58h]
  CObservableItem *v16; // [esp+1Ch] [ebp-54h]
  int v17; // [esp+20h] [ebp-50h] BYREF
  _BYTE v18[20]; // [esp+24h] [ebp-4Ch] BYREF
  unsigned __int16 *v19; // [esp+38h] [ebp-38h] BYREF
  int v20; // [esp+3Ch] [ebp-34h]
  int v21; // [esp+40h] [ebp-30h]
  unsigned __int16 *v22; // [esp+44h] [ebp-2Ch] BYREF
  int v23; // [esp+48h] [ebp-28h]
  int v24; // [esp+4Ch] [ebp-24h]
  void *v25; // [esp+50h] [ebp-20h] BYREF
  int v26; // [esp+54h] [ebp-1Ch] BYREF
  HSTRING string; // [esp+58h] [ebp-18h] BYREF
  HSTRING v28[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v29; // [esp+6Ch] [ebp-4h]

  v16 = this;
  v3 = 0;
  v4 = *((_DWORD *)this + 34) - 1;
  v15 = v4;
  while ( v4 >= 0 )
  {
    v17 = 0;
    v29 = 0;
    v5 = (_DWORD *)((char *)this + 132);
    v3 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_DWORD *)this + 33,
           v4,
           &v17);
    if ( v3 >= 0 )
    {
      v25 = 0;
      if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
             (Microsoft::WRL::WeakRef *)&v17,
             (int *)&v25) < 0 )
      {
        v3 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          v5,
          v4,
          v4);
      }
      else
      {
        string = 0;
        LOBYTE(v29) = 2;
        v6 = v25;
        v7 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v25 + 28);
        WindowsDeleteString(0);
        string = 0;
        v3 = v7(v7, v6, &string);
        if ( v3 >= 0 )
        {
          v8 = 0;
          v22 = 0;
          v23 = 0;
          v24 = 0;
          v19 = 0;
          v20 = 0;
          v21 = 0;
          LOBYTE(v29) = 4;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
          v20 = -1;
          v21 = -1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
          v23 = -1;
          v24 = -1;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
          v3 = CObservableItem::_ParsePropertyNameAndParameters((CObservableItem *)&v22, StringRawBuffer, &v22, &v19);
          if ( v3 >= 0 )
          {
            if ( operator==(a2, &PKEY_Null) && operator==(a3, &PKEY_Null) )
            {
              v10 = v16;
              goto LABEL_17;
            }
            LOBYTE(v29) = 5;
            WindowsDeleteString(0);
            v10 = v16;
            v28[0] = 0;
            if ( CObservableItem::_GetRemappedPropertyName(v16, v22, v28) >= 0 )
            {
              WindowsGetStringRawBuffer(v28[0], 0);
              if ( GetPropertyKeyFromBindingPropertyName(v12, v13) >= 0 )
                v8 = (operator==(a2, v18) || operator==(a2, &PKEY_Null)) && !operator==(a3, v18);
            }
            WindowsDeleteString(v28[0]);
            if ( v8 )
            {
LABEL_17:
              v28[0] = 0;
              LOBYTE(v29) = 6;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v28);
              v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, HSTRING *))v25)(
                     **(_DWORD **)v25,
                     v25,
                     &_GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178,
                     v28);
              if ( v3 >= 0 )
              {
                v3 = (*(int (__thiscall **)(_DWORD, HSTRING))(*(_DWORD *)v28[0] + 12))(
                       *(_DWORD *)(*(_DWORD *)v28[0] + 12),
                       v28[0]);
                if ( v3 >= 0 )
                {
                  v26 = 0;
                  v14 = WindowsGetStringRawBuffer(string, 0);
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v26);
                  v3 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                         &v26,
                         (int *)&v14);
                  if ( v3 >= 0 )
                    Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::INotifyPropertyChanged *,CPropertyChangedEventArgs *>(
                      (char *)v10 + 120,
                      v10 != 0 ? (_BYTE)v10 + 16 : 0,
                      v26);
                  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v26);
                }
              }
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v28);
            }
          }
          LOBYTE(v29) = 7;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
          LOBYTE(v29) = 8;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v22);
          v4 = v15;
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
    }
    v29 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v17);
    this = v16;
    v15 = --v4;
    if ( v3 < 0 )
      return v3;
  }
  return v3;
}
