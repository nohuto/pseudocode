/*
 * XREFs of sub_18037D320 @ 0x18037D320
 * Callers:
 *     sub_18037D320 @ 0x18037D320 (sub_18037D320.c)
 *     sub_18037D80C @ 0x18037D80C (sub_18037D80C.c)
 *     sub_18037E120 @ 0x18037E120 (sub_18037E120.c)
 *     sub_18037E160 @ 0x18037E160 (sub_18037E160.c)
 *     sub_18037E1A0 @ 0x18037E1A0 (sub_18037E1A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18037D320(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 192) )
    a1 = *(_QWORD *)(a1 + 192);
  return *(_QWORD *)(a1 + 200);
}
