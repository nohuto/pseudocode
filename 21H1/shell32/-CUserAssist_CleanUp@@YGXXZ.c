/*
 * XREFs of ?CUserAssist_CleanUp@@YGXXZ @ 0x69958A7C
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YGHXZ @ 0x699587FC (-_CleanupProcessAttachStuff@@YGHXZ.c)
 * Callees:
 *     ?Release@CUserAssist@@UAGKXZ @ 0x69965660 (-Release@CUserAssist@@UAGKXZ.c)
 *     ?Release@CUADBLog@@QAEKXZ @ 0x69C975C5 (-Release@CUADBLog@@QAEKXZ.c)
 */

void __stdcall CUserAssist_CleanUp()
{
  volatile __int32 *v0; // ecx
  volatile __int32 *v1; // esi
  CUADBLog *v2; // ecx
  CUserAssist *v3; // eax

  if ( !g_bProcessShutdown )
  {
    v0 = (volatile __int32 *)&g_uempDbLog;
    do
      _InterlockedExchange(v0++, -1);
    while ( (int)v0 < (int)g_uempDbSvr );
    v1 = g_uempDbSvr;
    do
    {
      v2 = (CUADBLog *)_InterlockedExchange(v1, -1);
      if ( v2 )
        CUADBLog::Release(v2);
      ++v1;
    }
    while ( (int)v1 < (int)&g_initTestClsidOnce );
    v3 = (CUserAssist *)_InterlockedExchange((volatile __int32 *)&g_uempUaSingleton, 0);
    if ( v3 )
      CUserAssist::Release(v3);
  }
}
