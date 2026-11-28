/*
 * XREFs of sub_18050BFE8 @ 0x18050BFE8
 * Callers:
 *     sub_18050BA44 @ 0x18050BA44 (sub_18050BA44.c)
 * Callees:
 *     sub_1804FF880 @ 0x1804FF880 (sub_1804FF880.c)
 *     sub_18050B734 @ 0x18050B734 (sub_18050B734.c)
 */

__int64 __fastcall sub_18050BFE8(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 5568) )
  {
    sub_18050B734(&qword_180703C30);
    sub_18050B734(&qword_180703DB0);
    IUnknown_SetSite(*(IUnknown **)(a1 + 5568), 0LL);
    sub_1804FF880(*(volatile signed __int32 **)(a1 + 5568));
  }
  return 2147500037LL;
}
