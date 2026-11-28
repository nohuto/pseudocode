/*
 * XREFs of ?s_ActionCallback@SimpleTimer@DirectUI@@CGXPAUGMA_ACTIONINFO@@@Z @ 0x101A4EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall DirectUI::SimpleTimer::s_ActionCallback(struct GMA_ACTIONINFO *a1)
{
  int v1; // edi

  v1 = *((_DWORD *)a1 + 1);
  if ( *((_DWORD *)a1 + 6) )
    *(_DWORD *)v1 = 0;
  else
    (***(void (__thiscall ****)(_DWORD))(v1 + 4))(*(_DWORD *)(v1 + 4));
}
