/*
 * XREFs of ?GetCustomProperty@CObservableItem@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BC9120
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspectable@@AAIPAVCObservableItem@@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBG$$QAPAUIInspectable@@AAI$$QAPAVCObservableItem@@@Z @ 0x69BC6817 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspect.c)
 *     ?GetPropertyNamespace@@YG?AW4PropertyNamespace@@PAUHSTRING__@@@Z @ 0x69BC94F8 (-GetPropertyNamespace@@YG-AW4PropertyNamespace@@PAUHSTRING__@@@Z.c)
 *     ?_CacheProperty@CObservableItem@@AAEXPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BCC0FD (-_CacheProperty@CObservableItem@@AAEXPAUICustomProperty@Data@Xaml@UI@Windows@@@Z.c)
 *     ?_GetPropertyFromCache@CObservableItem@@AAEJPAUHSTRING__@@ABU_GUID@@PAPAX@Z @ 0x69BCD280 (-_GetPropertyFromCache@CObservableItem@@AAEJPAUHSTRING__@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CObservableItem::GetCustomProperty(
        CObservableItem *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  int v3; // eax
  const struct _GUID *v4; // ecx
  CObservableItem *v5; // ecx
  int PropertyFromCache; // esi
  int (__thiscall *v7)(_DWORD, char *, HSTRING, int *); // edi
  CObservableItem *v8; // edi
  int v9; // ecx
  int v10; // ecx
  const struct _GUID *v12; // [esp-8h] [ebp-3Ch]
  CObservableItem *v13; // [esp+10h] [ebp-24h] BYREF
  CObservableItem *v14; // [esp+14h] [ebp-20h] BYREF
  CObservableItem *v15; // [esp+18h] [ebp-1Ch]
  HSTRING string; // [esp+1Ch] [ebp-18h] BYREF
  int v17[5]; // [esp+20h] [ebp-14h] BYREF

  v15 = this;
  *a3 = 0;
  string = a2;
  v3 = GetPropertyNamespace(a2) - 1;
  if ( v3 )
  {
    v12 = v4;
    v5 = (CObservableItem *)((char *)this - 16);
    if ( v3 == 1 )
    {
      v13 = (CObservableItem *)((char *)this - 16);
      PropertyFromCache = CObservableItem::_GetPropertyFromCache(v5, a2, v12, (void **)a3);
      if ( PropertyFromCache < 0 )
      {
        v9 = *((_DWORD *)v15 + 20);
        PropertyFromCache = v9
                          ? (*(int (__thiscall **)(_DWORD, int, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_DWORD *)v9 + 24))(
                              *(_DWORD *)(*(_DWORD *)v9 + 24),
                              v9,
                              a2,
                              a3)
                          : 0;
        if ( PropertyFromCache >= 0 && *a3 )
          CObservableItem::_CacheProperty(v13, *a3);
      }
    }
    else
    {
      v14 = (CObservableItem *)((char *)this - 16);
      PropertyFromCache = CObservableItem::_GetPropertyFromCache(v5, a2, v12, (void **)a3);
      if ( PropertyFromCache < 0 )
      {
        v17[0] = 0;
        v17[4] = 0;
        v7 = *(int (__thiscall **)(_DWORD, char *, HSTRING, int *))(*((_DWORD *)v15 + 2) + 24);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v17);
        PropertyFromCache = v7(v7, (char *)v15 + 8, string, v17);
        if ( PropertyFromCache >= 0 )
        {
          v8 = v14;
          v13 = (CObservableItem *)v17[0];
          string = (HSTRING)WindowsGetStringRawBuffer(string, 0);
          PropertyFromCache = Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItem *>(
                                a3,
                                (const unsigned __int16 **)&string,
                                (struct IInspectable **)&v13,
                                (unsigned int *)v15 + 23,
                                (int)&v14);
          if ( PropertyFromCache >= 0 )
            CObservableItem::_CacheProperty(v8, *a3);
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v17);
      }
    }
  }
  else
  {
    v10 = *((_DWORD *)this + 19);
    if ( v10 )
      return (*(int (__thiscall **)(_DWORD, int, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_DWORD *)v10 + 24))(
               *(_DWORD *)(*(_DWORD *)v10 + 24),
               v10,
               a2,
               a3);
    else
      return 0;
  }
  return PropertyFromCache;
}
