/*
 * XREFs of wil::ResultFromException__lambda_744b80dae14851cec6d2f3b89d20c1ef___ @ 0x101E9FD2
 * Callers:
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplicationView@@AAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x101EB939 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@PAUIApplic.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?ResultFromCaughtException@wil@@YGJXZ @ 0x1019E6E7 (-ResultFromCaughtException@wil@@YGJXZ.c)
 *     ?push_back@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QAEXABUCRect@Geometry@@@Z @ 0x101EE48B (-push_back@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@QAEXABUCRect@Geom.c)
 */

int __thiscall wil::ResultFromException__lambda_744b80dae14851cec6d2f3b89d20c1ef___(_DWORD *this)
{
  std::vector<Geometry::CRect>::push_back(this[1]);
  return 0;
}
