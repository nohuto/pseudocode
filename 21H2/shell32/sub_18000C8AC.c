/*
 * XREFs of sub_18000C8AC @ 0x18000C8AC
 * Callers:
 *     sub_18000C360 @ 0x18000C360 (sub_18000C360.c)
 *     sub_18028A3E8 @ 0x18028A3E8 (sub_18028A3E8.c)
 *     sub_1803D262C @ 0x1803D262C (sub_1803D262C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18000C8AC(const WCHAR *a1)
{
  bool v1; // bl
  const WCHAR *ExtensionW; // rsi
  unsigned int v3; // edi
  LPCWCH *v4; // r14
  int v5; // eax

  v1 = 0;
  ExtensionW = PathFindExtensionW(a1);
  if ( ExtensionW )
  {
    v3 = 0;
    v4 = (LPCWCH *)off_1805D3BE0;
    do
    {
      if ( v3 >= 4 )
        break;
      v5 = CompareStringOrdinal(ExtensionW, -1, *v4, -1, 1);
      v1 = v5 == 2;
      ++v3;
      ++v4;
    }
    while ( v5 != 2 );
  }
  return v1;
}
