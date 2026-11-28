/*
 * XREFs of ?s_ActionCallback@SimpleTimer@DirectUI@@CGXPAUGMA_ACTIONINFO@@@Z @ 0x69B2CDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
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
