/*
 * XREFs of sub_180587FF4 @ 0x180587FF4
 * Callers:
 *     sub_180588C2C @ 0x180588C2C (sub_180588C2C.c)
 * Callees:
 *     CompareStringW @ 0x180115BE0 (CompareStringW.c)
 */

char __fastcall sub_180587FF4(const WCHAR *a1)
{
  const WCHAR *ExtensionW; // rax
  char v2; // bl

  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW )
    return 0;
  v2 = 1;
  if ( CompareStringW(0x7Fu, 1u, ExtensionW, -1, L".ico", -1) != 2 )
    return 0;
  return v2;
}
