/*
 * XREFs of ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180239AC8
 * Callers:
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FB22C (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011F90C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x18013CED4 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int v6; // eax
  int TickCount64; // eax

  if ( *((_BYTE *)this + 912) )
    v6 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(*((_QWORD *)this + 116));
  else
    v6 = 0;
  *a3 = v6;
  TickCount64 = GetTickCount64();
  if ( (unsigned __int64)(unsigned int)(TickCount64 - *((_DWORD *)this + 242)) <= *((_QWORD *)this + 116) )
  {
    *a2 = *((_DWORD *)this + 232) - (TickCount64 - *((_DWORD *)this + 242));
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
}
