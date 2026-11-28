/*
 * XREFs of ?_HandleDDETerminate@@YGJPAUHWND__@@IIJ@Z @ 0x69C70B3D
 * Callers:
 *     _DDEHandleMsgs@16 @ 0x69C70CF3 (_DDEHandleMsgs@16.c)
 * Callees:
 *     ?_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z @ 0x69C706B8 (-_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z.c)
 */

int __userpurge _HandleDDETerminate@<eax>(UINT a1@<edx>, HWND a2@<ecx>, WPARAM a3, unsigned int a4, int a5)
{
  HWND v7; // edx
  UINT_PTR v9; // [esp-4h] [ebp-10h]
  int v10; // [esp+0h] [ebp-Ch]
  int v11; // [esp+4h] [ebp-8h]

  if ( (HWND)a3 == g_hwndDDEML )
  {
    LODWORD(v9) = 1;
    KillTimer(a2, v9);
    v7 = g_hwndClient;
    g_hwndClient = 0;
    g_hwndDDEML = 0;
    g_dwAppFlags = 0;
    return _ForwardDDEMsgs(v7, a2, a1, a3, 0, v10, v11);
  }
  else if ( (HWND)a3 == g_hwndClient )
  {
    return _ForwardDDEMsgs(g_hwndDDEML, a2, a1, a3, 0, SHIDWORD(v9), v11);
  }
  else
  {
    return 0;
  }
}
