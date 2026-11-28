/*
 * XREFs of sub_180322984 @ 0x180322984
 * Callers:
 *     sub_18032EB18 @ 0x18032EB18 (sub_18032EB18.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180322984(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.Notifications.ToastNotification",
         0x2Au,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
