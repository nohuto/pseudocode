/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_57d85f36736bff23b6c4adb4ff5e141a___::NotifyFailure @ 0x69D0D810
 * Callers:
 *     <none>
 * Callees:
 *     ?OnFailure@DesktopIconLayoutDataModel@@AAEXPBGABUFailureInfo@wil@@_N@Z @ 0x69D0D858 (-OnFailure@DesktopIconLayoutDataModel@@AAEXPBGABUFailureInfo@wil@@_N@Z.c)
 */

char __thiscall wil::details::ThreadFailureCallbackFn__lambda_57d85f36736bff23b6c4adb4ff5e141a___::NotifyFailure(
        DesktopIconLayoutDataModel **this,
        struct wil::FailureInfo *a2)
{
  DesktopIconLayoutDataModel::OnFailure(this[1], (const unsigned __int16 *)this, a2, 0);
  return 0;
}
