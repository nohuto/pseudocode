/*
 * XREFs of ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x18057304C
 * Callers:
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x1800B9DE0 (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D2780 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(
        CMenuStaticToolbar::CMenuStaticData *this)
{
  SafeRelease<IShellView>((__int64 *)this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
