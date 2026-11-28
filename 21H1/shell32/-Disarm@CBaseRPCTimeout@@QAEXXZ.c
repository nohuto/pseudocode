/*
 * XREFs of ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x69A5D008
 * Callers:
 *     _Def_ArePasteEffectsAvailable@16 @ 0x698B246E (_Def_ArePasteEffectsAvailable@16.c)
 *     ??1CRPCTimeout@@QAE@XZ @ 0x69A5C616 (--1CRPCTimeout@@QAE@XZ.c)
 *     ?Arm@CBaseRPCTimeout@@QAEXK@Z @ 0x69A5C8BD (-Arm@CBaseRPCTimeout@@QAEXK@Z.c)
 *     ?_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z @ 0x69A616C0 (-_Exec@CQueryCscPropertyInfoTask@@EAEJPAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CBaseRPCTimeout::Disarm(CBaseRPCTimeout *this)
{
  if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147467259;
    CoDisableCallCancellation(0);
    if ( *((_DWORD *)this + 3) )
    {
      DeleteTimerQueueTimer(0, *((HANDLE *)this + 3), (HANDLE)0xFFFFFFFF);
      *((_DWORD *)this + 3) = 0;
    }
  }
}
