/*
 * XREFs of sub_1803EE00C @ 0x1803EE00C
 * Callers:
 *     sub_1803EB5E0 @ 0x1803EB5E0 (sub_1803EB5E0.c)
 *     sub_1803EBA90 @ 0x1803EBA90 (sub_1803EBA90.c)
 *     sub_1803EBFA0 @ 0x1803EBFA0 (sub_1803EBFA0.c)
 *     sub_1803EC390 @ 0x1803EC390 (sub_1803EC390.c)
 *     sub_1803EC7E0 @ 0x1803EC7E0 (sub_1803EC7E0.c)
 *     sub_1803ED500 @ 0x1803ED500 (sub_1803ED500.c)
 *     sub_1803ED5A0 @ 0x1803ED5A0 (sub_1803ED5A0.c)
 *     sub_1803ED700 @ 0x1803ED700 (sub_1803ED700.c)
 *     sub_1803ED880 @ 0x1803ED880 (sub_1803ED880.c)
 *     sub_1803ED980 @ 0x1803ED980 (sub_1803ED980.c)
 *     sub_1803EDA90 @ 0x1803EDA90 (sub_1803EDA90.c)
 * Callees:
 *     sub_1803EE038 @ 0x1803EE038 (sub_1803EE038.c)
 */

__int64 __fastcall sub_1803EE00C(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 184) )
    return sub_1803EE038(a1, &stru_180662C50, a1 + 184);
  return result;
}
