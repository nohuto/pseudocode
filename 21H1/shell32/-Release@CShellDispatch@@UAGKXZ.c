/*
 * XREFs of ?Release@CShellDispatch@@UAGKXZ @ 0x69900370
 * Callers:
 *     ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFFF4 (-Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     _CShellDispatch_CreateInstance@12 @ 0x69900310 (_CShellDispatch_CreateInstance@12.c)
 *     ?Release@CShellDispatch@@W3AGKXZ @ 0x699B4510 (-Release@CShellDispatch@@W3AGKXZ.c)
 *     ?Release@CShellDispatch@@WCA@AGKXZ @ 0x699B4520 (-Release@CShellDispatch@@WCA@AGKXZ.c)
 * Callees:
 *     ??1CShellDispatch@@MAE@XZ @ 0x6990045E (--1CShellDispatch@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CShellDispatch::Release(CShellDispatch *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CShellDispatch::~CShellDispatch(this);
    operator delete(this, (const struct std::nothrow_t *)0x2C);
  }
  return v1;
}
