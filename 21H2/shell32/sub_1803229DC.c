/*
 * XREFs of sub_1803229DC @ 0x1803229DC
 * Callers:
 *     sub_180331370 @ 0x180331370 (sub_180331370.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1803229DC(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.Notifications.ToastNotificationManager",
         0x31u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
