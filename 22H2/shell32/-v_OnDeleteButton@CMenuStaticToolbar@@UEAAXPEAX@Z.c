/*
 * XREFs of ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x1800CDCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMenuStaticToolbar::v_OnDeleteButton(CMenuStaticToolbar *this, __int64 *a2)
{
  if ( a2 )
  {
    SafeRelease<IShellView>(a2);
    CZeroInitNew::operator delete(a2, (const struct std::nothrow_t *)0x10);
  }
}
