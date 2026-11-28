/*
 * XREFs of sub_180048650 @ 0x180048650
 * Callers:
 *     sub_18000C7F8 @ 0x18000C7F8 (sub_18000C7F8.c)
 *     sub_1800343EC @ 0x1800343EC (sub_1800343EC.c)
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 *     sub_180108334 @ 0x180108334 (sub_180108334.c)
 *     sub_180122F4C @ 0x180122F4C (sub_180122F4C.c)
 *     sub_18012DDF0 @ 0x18012DDF0 (sub_18012DDF0.c)
 *     sub_1802265EC @ 0x1802265EC (sub_1802265EC.c)
 *     sub_180284BF4 @ 0x180284BF4 (sub_180284BF4.c)
 *     sub_180285CAC @ 0x180285CAC (sub_180285CAC.c)
 *     sub_180286170 @ 0x180286170 (sub_180286170.c)
 *     sub_18029745C @ 0x18029745C (sub_18029745C.c)
 *     sub_180312714 @ 0x180312714 (sub_180312714.c)
 *     sub_180314440 @ 0x180314440 (sub_180314440.c)
 *     sub_18031C724 @ 0x18031C724 (sub_18031C724.c)
 *     sub_18034384C @ 0x18034384C (sub_18034384C.c)
 *     sub_180357230 @ 0x180357230 (sub_180357230.c)
 *     sub_180357470 @ 0x180357470 (sub_180357470.c)
 *     sub_18035762C @ 0x18035762C (sub_18035762C.c)
 *     sub_180357BFC @ 0x180357BFC (sub_180357BFC.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 *     sub_180358118 @ 0x180358118 (sub_180358118.c)
 *     sub_18037EE48 @ 0x18037EE48 (sub_18037EE48.c)
 *     sub_180386E30 @ 0x180386E30 (sub_180386E30.c)
 *     sub_1803F11F4 @ 0x1803F11F4 (sub_1803F11F4.c)
 *     sub_18040FE28 @ 0x18040FE28 (sub_18040FE28.c)
 *     sub_1804BC6EC @ 0x1804BC6EC (sub_1804BC6EC.c)
 *     sub_1804BCD10 @ 0x1804BCD10 (sub_1804BCD10.c)
 *     sub_1804E1900 @ 0x1804E1900 (sub_1804E1900.c)
 *     sub_180511B90 @ 0x180511B90 (sub_180511B90.c)
 *     sub_180512F78 @ 0x180512F78 (sub_180512F78.c)
 *     sub_180529FC4 @ 0x180529FC4 (sub_180529FC4.c)
 *     sub_1805793D8 @ 0x1805793D8 (sub_1805793D8.c)
 *     sub_180596674 @ 0x180596674 (sub_180596674.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180048650(__int64 a1, unsigned int a2, unsigned __int64 a3, _QWORD *a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return sub_18004867C(a1, a2, 2 * a3, a4);
  else
    return 2147942934LL;
}
