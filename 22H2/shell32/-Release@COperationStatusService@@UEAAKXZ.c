/*
 * XREFs of ?Release@COperationStatusService@@UEAAKXZ @ 0x18032AAC0
 * Callers:
 *     ?Release@COperationStatusService@@W7EAAKXZ @ 0x180156120 (-Release@COperationStatusService@@W7EAAKXZ.c)
 *     ?Release@COperationStatusService@@WBA@EAAKXZ @ 0x180156130 (-Release@COperationStatusService@@WBA@EAAKXZ.c)
 *     ?Release@COperationStatusService@@WBI@EAAKXZ @ 0x180156140 (-Release@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x18032C320 (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x180333714 (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 *     ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18033A6A0 (-s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECOperationStatusService@@EEAAPEAXI@Z @ 0x180323730 (--_ECOperationStatusService@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationStatusService::Release(COperationStatusService *this)
{
  unsigned __int32 v1; // ebx
  COperationStatusService *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 )
  {
    v2 = (COperationStatusService *)((char *)this - 48);
    if ( v2 )
      COperationStatusService::`vector deleting destructor'(v2, 1);
  }
  return v1;
}
