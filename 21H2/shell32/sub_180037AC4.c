/*
 * XREFs of sub_180037AC4 @ 0x180037AC4
 * Callers:
 *     sub_180037900 @ 0x180037900 (sub_180037900.c)
 *     SHELL32_944 @ 0x180251670 (SHELL32_944.c)
 *     sub_18033EC40 @ 0x18033EC40 (sub_18033EC40.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 */

HRESULT __fastcall sub_180037AC4(const void *a1, VARIANT *a2)
{
  UINT v4; // eax

  v4 = sub_180094E58(a1, 0LL);
  return InitVariantFromBuffer(a1, v4, a2);
}
