/*
 * XREFs of ?Release@CShellExecute@@UEAAKXZ @ 0x180071BF0
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180074868 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800D1518 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 *     _lambda_519a2c088cd7d0cdfafe5aad47e70646_::_lambda_invoker_cdecl_ @ 0x1800D5B10 (_lambda_519a2c088cd7d0cdfafe5aad47e70646_--_lambda_invoker_cdecl_.c)
 *     ?Release@CShellExecute@@W7EAAKXZ @ 0x180151F50 (-Release@CShellExecute@@W7EAAKXZ.c)
 *     ?Release@CShellExecute@@WBA@EAAKXZ @ 0x180151F60 (-Release@CShellExecute@@WBA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WBI@EAAKXZ @ 0x180151F70 (-Release@CShellExecute@@WBI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCA@EAAKXZ @ 0x180151F80 (-Release@CShellExecute@@WCA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WCI@EAAKXZ @ 0x180151F90 (-Release@CShellExecute@@WCI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDA@EAAKXZ @ 0x180151FA0 (-Release@CShellExecute@@WDA@EAAKXZ.c)
 *     ?Release@CShellExecute@@WDI@EAAKXZ @ 0x180151FB0 (-Release@CShellExecute@@WDI@EAAKXZ.c)
 *     ?Release@CShellExecute@@WEA@EAAKXZ @ 0x180151FC0 (-Release@CShellExecute@@WEA@EAAKXZ.c)
 *     WOWShellExecute @ 0x1802031A0 (WOWShellExecute.c)
 * Callees:
 *     ??1CShellExecute@@AEAA@XZ @ 0x180071C38 (--1CShellExecute@@AEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CShellExecute::Release(CShellExecute *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CShellExecute::~CShellExecute(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x110);
  }
  return v2;
}
