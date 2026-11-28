/*
 * XREFs of ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UAGJPAPAUIActivationErrorPopup@@@Z @ 0x101A9F70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_e49d66db357d56e89e669ff0525685f8_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIActivationErrorPopup@@ABV_lambda_e49d66db357d56e89e669ff0525685f8_@@@Z @ 0x101A9990 (--$_MakeAndInitializeOnSTAThread@VCActivationErrorPopupHost@@UIActivationErrorPopup@@V_lambda_e4.c)
 */

int __stdcall CActivationErrorPopupFactory::CreateActivationErrorPopup(
        CActivationErrorPopupFactory *this,
        struct IActivationErrorPopup **a2)
{
  int UniqueContext; // eax
  int var1; // [esp+3h] [ebp-1h] BYREF

  LOBYTE(var1) = 0;
  UniqueContext = SHTaskPoolGetUniqueContext();
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CActivationErrorPopupHost,IActivationErrorPopup,_lambda_e49d66db357d56e89e669ff0525685f8_>(
           (int)&var1,
           UniqueContext,
           (void **)a2,
           (int)&var1);
}
