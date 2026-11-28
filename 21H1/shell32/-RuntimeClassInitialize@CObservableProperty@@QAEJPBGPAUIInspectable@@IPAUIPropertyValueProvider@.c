/*
 * XREFs of ?RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCB984
 * Callers:
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGAAPAUIInspectable@@AAIAAPAUIPropertyValueProvider@Storage@Internal@6@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBGAAPAUIInspectable@@AAIAAPAUIPropertyValueProvider@Storage@Internal@7@@Z @ 0x69BC6780 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGAAPAUIInspe.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspectable@@AAIPAVCObservableItem@@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBG$$QAPAUIInspectable@@AAI$$QAPAVCObservableItem@@@Z @ 0x69BC6817 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspect.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PBGPAUIInspectable@@AAIPAVCObservableItemCollection@@@Details@WRL@Microsoft@@YGJPAPAUICustomProperty@Data@Xaml@UI@Windows@@$$QAPBG$$QAPAUIInspectable@@AAI$$QAPAVCObservableItemCollection@@@Z @ 0x69BC68B8 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PB_ea_69BC68B8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x69A6D0C5 (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 *     ??4?$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z @ 0x69AC9F2D (--4-$ComPtr@UIInspectable@@@WRL@Microsoft@@QAEAAV012@PAUIInspectable@@@Z.c)
 *     ?_SetIsStream@CObservableProperty@@AAEXXZ @ 0x69BCE4DE (-_SetIsStream@CObservableProperty@@AAEXXZ.c)
 */

HRESULT __thiscall CObservableProperty::RuntimeClassInitialize(
        CObservableProperty *this,
        const unsigned __int16 *a2,
        struct IInspectable *a3,
        unsigned int a4,
        struct Windows::Internal::Storage::IPropertyValueProvider *a5)
{
  int v7; // [esp+8h] [ebp-8h] BYREF

  v7 = (int)a2;
  Microsoft::WRL::ComPtr<IInspectable>::operator=((int *)this + 6, (int)a3);
  *((_DWORD *)this + 9) = a4;
  Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this + 7, a5);
  CObservableProperty::_SetIsStream(this);
  return Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)this + 5, (const WCHAR **)&v7, v7);
}
