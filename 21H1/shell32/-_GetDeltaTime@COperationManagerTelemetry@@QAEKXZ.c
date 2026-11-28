/*
 * XREFs of ?_GetDeltaTime@COperationManagerTelemetry@@QAEKXZ @ 0x69B253DB
 * Callers:
 *     ?SaveOperationManagerStream@COperationManagerTelemetry@@QAEXXZ @ 0x69B2111C (-SaveOperationManagerStream@COperationManagerTelemetry@@QAEXXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AAEXXZ @ 0x69B2A143 (-_SetDisplayModeAllTiles@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     ?GetDeltaTime@CUnbiasedTimer@@AAE_NPA_K@Z @ 0x69B1D56D (-GetDeltaTime@CUnbiasedTimer@@AAE_NPA_K@Z.c)
 */

int __thiscall COperationManagerTelemetry::_GetDeltaTime(ULONGLONG *this)
{
  _DWORD *v1; // edi
  int v2; // esi
  unsigned __int64 v4; // [esp-10h] [ebp-20h]
  unsigned __int64 v5; // [esp+8h] [ebp-8h] BYREF

  v1 = this + 5;
  v2 = 0;
  v5 = 0LL;
  if ( CUnbiasedTimer::GetDeltaTime(this + 5, &v5) )
  {
    HIDWORD(v4) = HIDWORD(v5);
    *v1 = v1[2];
    LODWORD(v4) = v5;
    v1[1] = v1[3];
    v1[2] = 0;
    v1[3] = 0;
    return v4 / 0x3E8;
  }
  return v2;
}
