/*
 * XREFs of ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x1803302BC
 * Callers:
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ @ 0x18032ABD4 (-SaveOperationManagerStream@COperationManagerTelemetry@@QEAAXXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x180336C74 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?GetDeltaTime@CUnbiasedTimer@@AEAA_NPEA_K@Z @ 0x180325688 (-GetDeltaTime@CUnbiasedTimer@@AEAA_NPEA_K@Z.c)
 */

__int64 __fastcall COperationManagerTelemetry::_GetDeltaTime(ULONGLONG *this)
{
  _QWORD *v1; // rdi
  __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 5;
  LODWORD(v2) = 0;
  v5 = 0LL;
  if ( CUnbiasedTimer::GetDeltaTime(this + 5, &v5) )
  {
    v3 = v5;
    *v1 = v1[1];
    v1[1] = 0LL;
    return (unsigned int)(v3 / 0x3E8);
  }
  return (unsigned int)v2;
}
