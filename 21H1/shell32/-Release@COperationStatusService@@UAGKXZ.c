/*
 * XREFs of ?Release@COperationStatusService@@UAGKXZ @ 0x69B21080
 * Callers:
 *     ?Release@COperationStatusService@@W3AGKXZ @ 0x699AD240 (-Release@COperationStatusService@@W3AGKXZ.c)
 *     ?Release@COperationStatusService@@W7AGKXZ @ 0x699AD250 (-Release@COperationStatusService@@W7AGKXZ.c)
 *     ?Release@COperationStatusService@@WM@AGKXZ @ 0x699AD260 (-Release@COperationStatusService@@WM@AGKXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AAEXXZ @ 0x69B22450 (-_AnimateTiles@COperationStatusService@@AAEXXZ.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z @ 0x69B279A0 (-_OnLifetimeGuardedMessage@COperationStatusService@@AAEJIIJPAJ@Z.c)
 *     ?s_CreateInstance@COperationStatusService@@SGJABU_GUID@@PAPAX@Z @ 0x69B2CEBE (-s_CreateInstance@COperationStatusService@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCOperationStatusService@@EAEPAXI@Z @ 0x69B1BE30 (--_GCOperationStatusService@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall COperationStatusService::Release(COperationStatusService *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 13);
  if ( !v1 && this != (COperationStatusService *)24 )
    COperationStatusService::`scalar deleting destructor'((COperationStatusService *)((char *)this - 24), 1);
  return v1;
}
