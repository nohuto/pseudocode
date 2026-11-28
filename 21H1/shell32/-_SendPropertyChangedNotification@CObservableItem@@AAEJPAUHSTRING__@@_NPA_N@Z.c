/*
 * XREFs of ?_SendPropertyChangedNotification@CObservableItem@@AAEJPAUHSTRING__@@_NPA_N@Z @ 0x69BCE1FF
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UAGJPAUHSTRING__@@@Z @ 0x69BCA340 (-NotifyPropertyChanged@CObservableItem@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@Z @ 0x69997404 (--$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@-$Ev.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@$$QAPBG@Z @ 0x69BC6959 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCProperty.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC6B59 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QBEJIAAVWeakRef@WRL@Microsoft@@@Z @ 0x69BC8EF3 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BCB8B5 (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AAEJPBGPAPAG1@Z @ 0x69BCDCB5 (-_ParsePropertyNameAndParameters@CObservableItem@@AAEJPBGPAPAG1@Z.c)
 */

int __thiscall CObservableItem::_SendPropertyChangedNotification(
        CObservableItem *this,
        HSTRING string,
        bool a3,
        bool *a4)
{
  CObservableItem *v4; // edi
  const WCHAR *StringRawBuffer; // eax
  int v6; // esi
  int v7; // ebx
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, HSTRING *); // edi
  bool v10; // bl
  PCWSTR v11; // eax
  const unsigned __int16 *v12; // edi
  CObservableItem *v13; // ecx
  const WCHAR *v14; // eax
  const WCHAR *v15; // eax
  char v17; // [esp-4h] [ebp-64h]
  PCWSTR v18; // [esp+14h] [ebp-4Ch] BYREF
  CObservableItem *v19; // [esp+18h] [ebp-48h]
  LPCWCH lpString1; // [esp+1Ch] [ebp-44h]
  int v21; // [esp+20h] [ebp-40h] BYREF
  int v22; // [esp+24h] [ebp-3Ch]
  unsigned __int16 *v23; // [esp+28h] [ebp-38h] BYREF
  int v24; // [esp+2Ch] [ebp-34h]
  int v25; // [esp+30h] [ebp-30h]
  LPCWCH lpString2; // [esp+34h] [ebp-2Ch] BYREF
  int v27; // [esp+38h] [ebp-28h]
  int v28; // [esp+3Ch] [ebp-24h]
  void *v29; // [esp+40h] [ebp-20h] BYREF
  void *v30; // [esp+44h] [ebp-1Ch] BYREF
  int v31; // [esp+48h] [ebp-18h] BYREF
  HSTRING v32[4]; // [esp+4Ch] [ebp-14h] BYREF
  int v33; // [esp+5Ch] [ebp-4h]

  v4 = this;
  v19 = this;
  *a4 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  v6 = 0;
  v7 = *((_DWORD *)v4 + 34) - 1;
  lpString1 = StringRawBuffer;
  v22 = v7;
  do
  {
    if ( v7 < 0 )
      break;
    v21 = 0;
    v33 = 0;
    v6 = CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
           (_DWORD *)v4 + 33,
           v7,
           &v21);
    if ( v6 >= 0 )
    {
      v29 = 0;
      if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Xaml::Data::ICustomProperty>>>(
             (Microsoft::WRL::WeakRef *)&v21,
             (int *)&v29) < 0 )
      {
        v6 = 0;
        CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
          (_DWORD *)v4 + 33,
          v7,
          v7);
      }
      else
      {
        v32[0] = 0;
        LOBYTE(v33) = 2;
        v8 = v29;
        v9 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v29 + 28);
        WindowsDeleteString(0);
        v32[0] = 0;
        v6 = v9(v9, v8, v32);
        if ( v6 >= 0 )
        {
          v10 = 0;
          v11 = WindowsGetStringRawBuffer(v32[0], 0);
          v12 = v11;
          if ( a3 )
          {
            lpString2 = 0;
            v27 = 0;
            v28 = 0;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            LOBYTE(v33) = 4;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
            v24 = -1;
            v25 = -1;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
            v27 = -1;
            v28 = -1;
            v6 = CObservableItem::_ParsePropertyNameAndParameters(v13, v12, (unsigned __int16 **)&lpString2, &v23);
            if ( v6 >= 0 )
            {
              v14 = lpString1;
              if ( !lpString1 )
                v14 = &pszSubIdList;
              if ( CompareStringOrdinal(v14, -1, lpString2, -1, 1) == 2 )
                v10 = 1;
            }
            LOBYTE(v33) = 5;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
            LOBYTE(v33) = 6;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
          }
          else
          {
            if ( !v11 )
              v12 = &pszSubIdList;
            v15 = lpString1;
            if ( !lpString1 )
              v15 = &pszSubIdList;
            v10 = CompareStringOrdinal(v15, -1, v12, -1, 1) == 2;
          }
          if ( v6 >= 0 && v10 )
          {
            v30 = 0;
            LOBYTE(v33) = 7;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
            v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v29)(
                   **(_DWORD **)v29,
                   v29,
                   &_GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178,
                   &v30);
            if ( v6 >= 0 )
            {
              v6 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 12))(*(_DWORD *)(*(_DWORD *)v30 + 12), v30);
              if ( v6 >= 0 )
              {
                v31 = 0;
                v18 = WindowsGetStringRawBuffer(v32[0], 0);
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v31);
                v6 = Microsoft::WRL::Details::MakeAndInitialize<CPropertyChangedEventArgs,CPropertyChangedEventArgs,unsigned short const *>(
                       &v31,
                       (int *)&v18);
                if ( v6 >= 0 )
                {
                  v17 = v31;
                  *a4 = 1;
                  Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::UI::Xaml::Data::INotifyPropertyChanged *,CPropertyChangedEventArgs *>(
                    (char *)v19 + 120,
                    v19 != 0 ? (_BYTE)v19 + 16 : 0,
                    v17);
                }
                Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v31);
              }
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
          }
          v7 = v22;
        }
        WindowsDeleteString(v32[0]);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
    }
    v33 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v21);
    v4 = v19;
    v22 = --v7;
  }
  while ( v6 >= 0 );
  return v6;
}
