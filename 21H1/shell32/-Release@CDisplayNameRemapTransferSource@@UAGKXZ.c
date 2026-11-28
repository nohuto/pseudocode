/*
 * XREFs of ?Release@CDisplayNameRemapTransferSource@@UAGKXZ @ 0x69AC5AB0
 * Callers:
 *     _CreateDisplayNameRemapTransferSource@16 @ 0x69AC5F56 (_CreateDisplayNameRemapTransferSource@16.c)
 * Callees:
 *     ??_GCDisplayNameRemapTransferSource@@QAEPAXI@Z @ 0x69AC4C44 (--_GCDisplayNameRemapTransferSource@@QAEPAXI@Z.c)
 */

int __stdcall CDisplayNameRemapTransferSource::Release(CDisplayNameRemapTransferSource *this)
{
  bool v1; // zf
  int v2; // esi

  v1 = (*((_DWORD *)this + 1))-- == 1;
  v2 = *((_DWORD *)this + 1);
  if ( v1 )
    CDisplayNameRemapTransferSource::`scalar deleting destructor'(this, (unsigned int)this);
  return v2;
}
