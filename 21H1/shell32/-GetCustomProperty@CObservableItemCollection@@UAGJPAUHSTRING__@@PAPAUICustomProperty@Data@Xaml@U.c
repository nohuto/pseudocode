/*
 * XREFs of ?GetCustomProperty@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x69BC9260
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspectable@@AAIPAVCObservableItemCollection@@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBG$$QAPAUIInspectable@@AAI$$QAPAVCObservableItemCollection@@@Z @ 0x69BC68B8 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PB_ea_69BC68B8.c)
 *     ?GetPropertyNamespace@@YG?AW4PropertyNamespace@@PAUHSTRING__@@@Z @ 0x69BC94F8 (-GetPropertyNamespace@@YG-AW4PropertyNamespace@@PAUHSTRING__@@@Z.c)
 */

int __stdcall CObservableItemCollection::GetCustomProperty(
        CObservableItemCollection *this,
        HSTRING string,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  int v3; // eax
  int (__thiscall *v4)(_DWORD, char *, HSTRING, int *); // edi
  int v5; // esi
  CObservableItemCollection *v6; // esi
  int v7; // ecx
  PCWSTR StringRawBuffer; // [esp+14h] [ebp-20h] BYREF
  struct IInspectable *v10; // [esp+18h] [ebp-1Ch] BYREF
  CObservableItemCollection *v11; // [esp+1Ch] [ebp-18h] BYREF
  int v12[5]; // [esp+20h] [ebp-14h] BYREF

  v11 = this;
  *a3 = 0;
  v3 = GetPropertyNamespace(string) - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v5 = -2147024809;
      RoOriginateErrorW(-2147024809, 4, L"name");
    }
    else
    {
      v12[0] = 0;
      v12[4] = 0;
      v4 = *(int (__thiscall **)(_DWORD, char *, HSTRING, int *))(*((_DWORD *)this + 1) + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v12);
      v5 = v4(v4, (char *)this + 4, string, v12);
      if ( v5 >= 0 )
      {
        v6 = v11;
        v11 = (CObservableItemCollection *)((char *)v11 - 16);
        v10 = (struct IInspectable *)v12[0];
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItemCollection *>(
               a3,
               &StringRawBuffer,
               &v10,
               (unsigned int *)v6 + 17,
               (int)&v11);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v12);
    }
  }
  else
  {
    v7 = *((_DWORD *)this + 27);
    if ( v7 )
      return (*(int (__thiscall **)(_DWORD, int, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_DWORD *)v7 + 24))(
               *(_DWORD *)(*(_DWORD *)v7 + 24),
               v7,
               string,
               a3);
    else
      return 0;
  }
  return v5;
}
