/*
 * XREFs of ?Initialize@CImmersiveWindowFactoryBase@@UAGJPAUIImmersiveMonitor@@PBG@Z @ 0x103D85C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CImmersiveWindowFactoryBase::Initialize(
        unsigned __int16 **this,
        struct IImmersiveMonitor *a2,
        unsigned __int16 *a3)
{
  unsigned int v3; // kr00_4
  int result; // eax

  v3 = wcslen(a3);
  result = _AllocStringWorker<CTCoAllocPolicy>(a3, v3, v3, this + 12);
  if ( result >= 0 )
    return (*((int (__thiscall **)(char *, struct IImmersiveMonitor *, _DWORD))*(this - 9) + 9))(
             (char *)this - 36,
             a2,
             0);
  return result;
}
