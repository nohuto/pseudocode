/*
 * XREFs of sub_18021D4C8 @ 0x18021D4C8
 * Callers:
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 * Callees:
 *     sub_18023DDE4 @ 0x18023DDE4 (sub_18023DDE4.c)
 */

__int64 __fastcall sub_18021D4C8(__int64 a1)
{
  return (unsigned int)sub_18023DDE4(*(_QWORD *)(a1 + 552)) != 0 ? 4 : 0;
}
