/*
 * XREFs of sub_180059D20 @ 0x180059D20
 * Callers:
 *     sub_180059B60 @ 0x180059B60 (sub_180059B60.c)
 *     sub_180059C5C @ 0x180059C5C (sub_180059C5C.c)
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 * Callees:
 *     <none>
 */

HTHEME __fastcall sub_180059D20(__int64 a1)
{
  void *v2; // rcx
  HTHEME result; // rax

  v2 = *(void **)(a1 + 104);
  if ( v2 )
    CloseThemeData(v2);
  result = OpenThemeData(*(HWND *)(a1 + 16), L"MenuBand");
  *(_QWORD *)(a1 + 104) = result;
  return result;
}
