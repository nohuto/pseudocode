/*
 * XREFs of ?_HandleDDEForwardBiDi@@YGJPAUHWND__@@IIJ@Z @ 0x69C70935
 * Callers:
 *     _DDEHandleMsgs@16 @ 0x69C70CF3 (_DDEHandleMsgs@16.c)
 * Callees:
 *     ?_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z @ 0x69C706B8 (-_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z.c)
 */

int __userpurge _HandleDDEForwardBiDi@<eax>(UINT a1@<edx>, HWND a2@<ecx>, WPARAM a3, unsigned int a4, int a5)
{
  HWND v6; // edx
  int v8; // [esp+0h] [ebp-4h]
  int savedregs; // [esp+4h] [ebp+0h]

  v6 = g_hwndDDEML;
  if ( (HWND)a3 == g_hwndDDEML )
  {
    v6 = g_hwndClient;
    return _ForwardDDEMsgs(v6, a2, a1, a3, 0, v8, savedregs);
  }
  if ( (HWND)a3 == g_hwndClient )
    return _ForwardDDEMsgs(v6, a2, a1, a3, 0, v8, savedregs);
  return 0;
}
