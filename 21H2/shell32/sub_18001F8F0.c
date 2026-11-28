/*
 * XREFs of sub_18001F8F0 @ 0x18001F8F0
 * Callers:
 *     sub_180030860 @ 0x180030860 (sub_180030860.c)
 *     sub_18023E5B0 @ 0x18023E5B0 (sub_18023E5B0.c)
 *     sub_1804AEFEC @ 0x1804AEFEC (sub_1804AEFEC.c)
 *     sub_1804B0A5C @ 0x1804B0A5C (sub_1804B0A5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001F8F0(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rax

  v1 = 0;
  if ( !a1 )
    return 0LL;
  ExtensionW = PathFindExtensionW(a1);
  LOBYTE(v1) = StrCmpICW(L".lnk", ExtensionW) == 0;
  return v1;
}
