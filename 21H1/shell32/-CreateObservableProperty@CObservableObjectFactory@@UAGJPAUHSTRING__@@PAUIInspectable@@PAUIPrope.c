/*
 * XREFs of ?CreateObservableProperty@CObservableObjectFactory@@UAGJPAUHSTRING__@@PAUIInspectable@@PAUIPropertyValueProvider@Storage@Internal@Windows@@IPAPAUICustomProperty@Data@Xaml@UI@7@@Z @ 0x69BC8B70
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGAAPAUIInspectable@@AAIAAPAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBGAAPAUIInspectable@@AAIAAPAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x69BC6780 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGAAPAUIInspe.c)
 */

int __stdcall CObservableObjectFactory::CreateObservableProperty(
        CObservableObjectFactory *this,
        HSTRING string,
        struct IInspectable *a3,
        struct Windows::Internal::Storage::IPropertyValueProvider *a4,
        unsigned int a5,
        struct Windows::UI::Xaml::Data::ICustomProperty **a6)
{
  struct Windows::UI::Xaml::Data::ICustomProperty **v6; // esi
  PCWSTR StringRawBuffer; // [esp+4h] [ebp-10h] BYREF
  struct IInspectable *v9; // [esp+8h] [ebp-Ch] BYREF
  struct Windows::Internal::Storage::IPropertyValueProvider *v10; // [esp+Ch] [ebp-8h] BYREF

  v6 = a6;
  v9 = a3;
  v10 = a4;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  return Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable * &,unsigned int &,Windows::Internal::Storage::IPropertyValueProvider * &>(
           v6,
           &StringRawBuffer,
           &v9,
           &a5,
           &v10);
}
