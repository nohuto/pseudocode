/*
 * XREFs of ?Release@CCommandModuleSite@@UAGKXZ @ 0x698E4E50
 * Callers:
 *     ??1CCommandModuleInner@@EAE@XZ @ 0x698E4D27 (--1CCommandModuleInner@@EAE@XZ.c)
 *     ?Release@CCommandModuleSite@@W7AGKXZ @ 0x699AE560 (-Release@CCommandModuleSite@@W7AGKXZ.c)
 *     ?Release@CCommandModuleSite@@WM@AGKXZ @ 0x699AE570 (-Release@CCommandModuleSite@@WM@AGKXZ.c)
 * Callees:
 *     ??_ECCommandModuleSite@@EAEPAXI@Z @ 0x698E4E80 (--_ECCommandModuleSite@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CCommandModuleSite::Release(CCommandModuleSite *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CCommandModuleSite::`vector deleting destructor'(this, 1);
  return v1;
}
