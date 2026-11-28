/*
 * XREFs of ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AAE_NXZ @ 0x69B123C8
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B10DA0 (-CallBack@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440 (-GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CCommonPlaceFolder::_CanAddFavoriteInBrowser(IUnknown **this)
{
  bool v1; // bl
  void *ppvOut; // [esp+4h] [ebp-8h] BYREF

  ppvOut = 0;
  v1 = IUnknown_QueryService(
         this[15],
         &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut) >= 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return v1;
}
