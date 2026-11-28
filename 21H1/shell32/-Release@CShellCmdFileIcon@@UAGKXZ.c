/*
 * XREFs of ?Release@CShellCmdFileIcon@@UAGKXZ @ 0x69B60760
 * Callers:
 *     ?Release@CShellCmdFileIcon@@W3AGKXZ @ 0x699AE4A0 (-Release@CShellCmdFileIcon@@W3AGKXZ.c)
 *     ?Release@CShellCmdFileIcon@@W7AGKXZ @ 0x699AE4B0 (-Release@CShellCmdFileIcon@@W7AGKXZ.c)
 *     _CShellCmdFileIcon_CreateInstance@12 @ 0x69B60A90 (_CShellCmdFileIcon_CreateInstance@12.c)
 * Callees:
 *     ??_GCShellCmdFileIcon@@AAEPAXI@Z @ 0x69B6046D (--_GCShellCmdFileIcon@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CShellCmdFileIcon::Release(CShellCmdFileIcon *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CShellCmdFileIcon::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
