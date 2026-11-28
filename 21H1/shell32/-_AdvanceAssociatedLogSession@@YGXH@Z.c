/*
 * XREFs of ?_AdvanceAssociatedLogSession@@YGXH@Z @ 0x69C96E90
 * Callers:
 *     ?Initialize@CUserAssist@@AAEJXZ @ 0x69918534 (-Initialize@CUserAssist@@AAEJXZ.c)
 *     ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0 (-FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 *     ?SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x69C96C90 (-SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_ScheduleSnapR@CUADBLog@@IAEXXZ @ 0x69C97C88 (-_ScheduleSnapR@CUADBLog@@IAEXXZ.c)
 */

void __cdecl _AdvanceAssociatedLogSession()
{
  int v0; // edi
  unsigned int i; // esi
  CUADBLog *v2; // ecx

  v0 = 0;
  for ( i = 0; i < 45; i += 5 )
  {
    if ( v0 != 2 && !dword_69D41A80[i] )
    {
      v2 = *(&g_uempDbLog + v0);
      if ( v2 )
        CUADBLog::_ScheduleSnapR(v2);
    }
    ++v0;
  }
}
