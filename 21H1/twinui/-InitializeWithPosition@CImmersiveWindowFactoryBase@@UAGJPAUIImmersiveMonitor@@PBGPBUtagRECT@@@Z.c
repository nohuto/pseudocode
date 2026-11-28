/*
 * XREFs of ?InitializeWithPosition@CImmersiveWindowFactoryBase@@UAGJPAUIImmersiveMonitor@@PBGPBUtagRECT@@@Z @ 0x103D8610
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x103BCF42 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __fastcall CImmersiveWindowFactoryBase::InitializeWithPosition(
        int a1,
        int a2,
        unsigned __int16 **this,
        struct IImmersiveMonitor *a4,
        unsigned __int16 *a5,
        const struct tagRECT *a6)
{
  unsigned int v6; // kr00_4
  int result; // eax

  if ( !a6 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1, a2);
  v6 = wcslen(a5);
  result = _AllocStringWorker<CTCoAllocPolicy>(a5, v6, v6, this + 12);
  if ( result >= 0 )
    return (*((int (__thiscall **)(char *, struct IImmersiveMonitor *, const struct tagRECT *))*(this - 9) + 9))(
             (char *)this - 36,
             a4,
             a6);
  return result;
}
