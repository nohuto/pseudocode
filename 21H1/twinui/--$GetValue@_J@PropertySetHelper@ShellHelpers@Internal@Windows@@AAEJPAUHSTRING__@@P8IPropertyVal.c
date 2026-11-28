/*
 * XREFs of ??$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPA_J@Z1@Z @ 0x102C8E4E
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102D2EA0 (-_OnViewEvent@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAPAUIPropertyValue@Foundation@4@@Z @ 0x100C641F (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAPAUIPropertyVal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BDE@AG @ 0x10158160 (--_9IPropertyValue@Foundation@Windows@@$BDE@AG.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<__int64>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        _DWORD *a4)
{
  int PropVal; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  struct Windows::Foundation::IPropertyValue *v11[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v11[0] = 0;
  *a4 = 0;
  a4[1] = 0;
  v11[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11);
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(this, a2, v11);
  if ( PropVal >= 0 )
  {
    v6 = (void *) __stdcall Windows::Foundation::IPropertyValue::`vcall'{52,{flat}}((int)v11[0]);
    PropVal = (int)v6;
    if ( (int)v6 >= 0 )
      PropVal = 0;
    else
      wil::details::in1diag3::Return_Hr(
        47,
        retaddr,
        (wil::details::in1diag3 *)"onecore\\internal\\Shell\\inc\\PropertySetHelpers.h",
        v6,
        v8,
        v9,
        v10);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v11);
  return PropVal;
}
