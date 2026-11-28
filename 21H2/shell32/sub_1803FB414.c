/*
 * XREFs of sub_1803FB414 @ 0x1803FB414
 * Callers:
 *     sub_180405174 @ 0x180405174 (sub_180405174.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1803FB414(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Windows.UI.Xaml.Media.Imaging.BitmapImage",
         0x29u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
