/*
 * XREFs of ?Release@CACJobManager@@UAGKXZ @ 0x698C0E50
 * Callers:
 *     ?Cleanup@CAutoComplete@@IAEXXZ @ 0x698C0D93 (-Cleanup@CAutoComplete@@IAEXXZ.c)
 *     ?Init@CAutoComplete@@UAGJPAUHWND__@@PAUIUnknown@@PBG2@Z @ 0x698C1F60 (-Init@CAutoComplete@@UAGJPAUHWND__@@PAUIUnknown@@PBG2@Z.c)
 *     ??1CAutoComplete@@MAE@XZ @ 0x698C2052 (--1CAutoComplete@@MAE@XZ.c)
 * Callees:
 *     ??_GCACJobManager@@UAEPAXI@Z @ 0x698C0E80 (--_GCACJobManager@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CACJobManager::Release(CACJobManager *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    CACJobManager::`scalar deleting destructor'(this, 1);
  return v1;
}
