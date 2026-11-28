/*
 * XREFs of sub_18006A184 @ 0x18006A184
 * Callers:
 *     sub_180023D04 @ 0x180023D04 (sub_180023D04.c)
 *     sub_18004C620 @ 0x18004C620 (sub_18004C620.c)
 *     sub_1800EDAD0 @ 0x1800EDAD0 (sub_1800EDAD0.c)
 *     sub_1800EE9E0 @ 0x1800EE9E0 (sub_1800EE9E0.c)
 *     sub_18010C760 @ 0x18010C760 (sub_18010C760.c)
 *     sub_18010C808 @ 0x18010C808 (sub_18010C808.c)
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 *     sub_1803262D0 @ 0x1803262D0 (sub_1803262D0.c)
 *     sub_180326E70 @ 0x180326E70 (sub_180326E70.c)
 *     sub_1803271C8 @ 0x1803271C8 (sub_1803271C8.c)
 *     sub_180328A20 @ 0x180328A20 (sub_180328A20.c)
 *     sub_18032A0A0 @ 0x18032A0A0 (sub_18032A0A0.c)
 *     sub_18032C124 @ 0x18032C124 (sub_18032C124.c)
 *     sub_18032CBB8 @ 0x18032CBB8 (sub_18032CBB8.c)
 *     sub_18032DB38 @ 0x18032DB38 (sub_18032DB38.c)
 *     sub_18032F42C @ 0x18032F42C (sub_18032F42C.c)
 *     sub_1803310EC @ 0x1803310EC (sub_1803310EC.c)
 *     sub_180333364 @ 0x180333364 (sub_180333364.c)
 *     sub_1803342C4 @ 0x1803342C4 (sub_1803342C4.c)
 *     sub_180334CD4 @ 0x180334CD4 (sub_180334CD4.c)
 *     sub_180474F80 @ 0x180474F80 (sub_180474F80.c)
 *     sub_1804753E0 @ 0x1804753E0 (sub_1804753E0.c)
 *     sub_180475714 @ 0x180475714 (sub_180475714.c)
 *     sub_1804759AC @ 0x1804759AC (sub_1804759AC.c)
 *     sub_180475D8C @ 0x180475D8C (sub_180475D8C.c)
 *     sub_180485554 @ 0x180485554 (sub_180485554.c)
 *     sub_1804855FC @ 0x1804855FC (sub_1804855FC.c)
 *     sub_1804860F0 @ 0x1804860F0 (sub_1804860F0.c)
 *     sub_1804864FC @ 0x1804864FC (sub_1804864FC.c)
 *     sub_1804875FC @ 0x1804875FC (sub_1804875FC.c)
 *     sub_1804880A0 @ 0x1804880A0 (sub_1804880A0.c)
 *     sub_1804881E0 @ 0x1804881E0 (sub_1804881E0.c)
 *     sub_180488330 @ 0x180488330 (sub_180488330.c)
 *     sub_180488460 @ 0x180488460 (sub_180488460.c)
 *     sub_1804887AC @ 0x1804887AC (sub_1804887AC.c)
 *     sub_180488CE8 @ 0x180488CE8 (sub_180488CE8.c)
 *     sub_180489810 @ 0x180489810 (sub_180489810.c)
 *     sub_180489B64 @ 0x180489B64 (sub_180489B64.c)
 *     sub_18048CDA4 @ 0x18048CDA4 (sub_18048CDA4.c)
 *     sub_18048EC58 @ 0x18048EC58 (sub_18048EC58.c)
 *     sub_18048F540 @ 0x18048F540 (sub_18048F540.c)
 *     sub_18049047C @ 0x18049047C (sub_18049047C.c)
 *     sub_180490AEC @ 0x180490AEC (sub_180490AEC.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 *     sub_180530D7C @ 0x180530D7C (sub_180530D7C.c)
 *     sub_1805822EC @ 0x1805822EC (sub_1805822EC.c)
 *     sub_180582644 @ 0x180582644 (sub_180582644.c)
 *     sub_1805827C8 @ 0x1805827C8 (sub_1805827C8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18006A184(DirectUI::Value **a1)
{
  DirectUI::Value *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    DirectUI::Value::Release(v1);
  }
}
