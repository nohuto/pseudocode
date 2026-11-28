/*
 * XREFs of ?Release@CShellSearchExt@@UAGKXZ @ 0x69B9DFC0
 * Callers:
 *     ?Release@CShellSearchExt@@W3AGKXZ @ 0x699AEF60 (-Release@CShellSearchExt@@W3AGKXZ.c)
 *     _CShellSearchExt_CreateInstance@12 @ 0x69B9E110 (_CShellSearchExt_CreateInstance@12.c)
 * Callees:
 *     ??_GCShellSearchExt@@MAEPAXI@Z @ 0x69B9DEF0 (--_GCShellSearchExt@@MAEPAXI@Z.c)
 */

signed __int32 __stdcall CShellSearchExt::Release(CShellSearchExt *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CShellSearchExt::`scalar deleting destructor'(this, 1);
  return v1;
}
