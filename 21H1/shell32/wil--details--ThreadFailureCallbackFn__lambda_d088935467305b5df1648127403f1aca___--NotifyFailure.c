/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_d088935467305b5df1648127403f1aca___::NotifyFailure @ 0x69D0D830
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QAEXXZ @ 0x6995396E (-Clear@-$SimpleList@VDesktopData@@@@QAEXXZ.c)
 *     ?OnFailure@DesktopIconLayoutDataModel@@AAEXPBGABUFailureInfo@wil@@_N@Z @ 0x69D0D858 (-OnFailure@DesktopIconLayoutDataModel@@AAEXPBGABUFailureInfo@wil@@_N@Z.c)
 */

char __thiscall wil::details::ThreadFailureCallbackFn__lambda_d088935467305b5df1648127403f1aca___::NotifyFailure(
        DesktopIconLayoutDataModel **this,
        struct wil::FailureInfo *a2)
{
  const unsigned __int16 *v3; // ecx

  SimpleList<DesktopData>::Clear((_DWORD *)this[1] + 10);
  DesktopIconLayoutDataModel::OnFailure(this[1], v3, a2, 0);
  return 0;
}
