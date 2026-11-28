/*
 * XREFs of ??$swprintf_s@$0CAA@@@YAHAAY0CAA@GPBGZZ @ 0x101D824E
 * Callers:
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AAEJPAUHWND__@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB090 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AAEJPAUHWND__@@PAUBroadcastDVRActiv.c)
 * Callees:
 *     <none>
 */

int swprintf_s<512>(wchar_t *Buffer, int a2, ...)
{
  size_t v3; // [esp-Ch] [ebp-Ch]
  va_list savedregs; // [esp+0h] [ebp+0h]
  va_list Format; // [esp+10h] [ebp+10h] BYREF

  va_start(Format, a2);
  HIDWORD(v3) = a2;
  LODWORD(v3) = 512;
  return _vswprintf_s(Buffer, v3, (const wchar_t *const)Format, savedregs);
}
