/*
 * XREFs of sub_1803C6618 @ 0x1803C6618
 * Callers:
 *     sub_1803C8CE0 @ 0x1803C8CE0 (sub_1803C8CE0.c)
 *     sub_1803C9D10 @ 0x1803C9D10 (sub_1803C9D10.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_1803C6618(HSTRING *newString, HSTRING *a2, HRESULT *a3)
{
  HRESULT v5; // eax

  v5 = WindowsDuplicateString(*a2, newString);
  *a3 = v5;
  if ( v5 < 0 )
    *newString = 0LL;
  return newString;
}
