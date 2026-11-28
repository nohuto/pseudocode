/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_c9179bb5359d2566caebeaf6d8e5313b___::NotifyFailure @ 0x69D0D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AAEXPBGABUFailureInfo@wil@@_N@Z @ 0x69D0D858 (-OnFailure@DesktopIconLayoutDataModel@@AAEXPBGABUFailureInfo@wil@@_N@Z.c)
 */

char __thiscall wil::details::ThreadFailureCallbackFn__lambda_c9179bb5359d2566caebeaf6d8e5313b___::NotifyFailure(
        DesktopIconLayoutDataModel **this,
        struct wil::FailureInfo *a2)
{
  DesktopIconLayoutDataModel::OnFailure(this[1], (const unsigned __int16 *)this, a2, 1);
  return 0;
}
