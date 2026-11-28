/*
 * XREFs of ?_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z @ 0x69C706B8
 * Callers:
 *     ?_HandleDDEExecute@@YGJPAUHWND__@@0IIJH@Z @ 0x69C7082F (-_HandleDDEExecute@@YGJPAUHWND__@@0IIJH@Z.c)
 *     ?_HandleDDEForwardBiDi@@YGJPAUHWND__@@IIJ@Z @ 0x69C70935 (-_HandleDDEForwardBiDi@@YGJPAUHWND__@@IIJ@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YGJPAUHWND__@@IIJ@Z @ 0x69C7096D (-_HandleDDEInitiateAndAck@@YGJPAUHWND__@@IIJ@Z.c)
 *     ?_HandleDDETerminate@@YGJPAUHWND__@@IIJ@Z @ 0x69C70B3D (-_HandleDDETerminate@@YGJPAUHWND__@@IIJ@Z.c)
 *     _DDEHandleMsgs@16 @ 0x69C70CF3 (_DDEHandleMsgs@16.c)
 * Callees:
 *     <none>
 */

int __userpurge _ForwardDDEMsgs@<eax>(
        HWND a1@<edx>,
        HWND a2@<ecx>,
        UINT Msg,
        WPARAM wParam,
        unsigned int a5,
        int a6,
        int a7)
{
  LPARAM v10; // [esp+0h] [ebp-8h]

  if ( !a1 || !IsWindow(a1) )
    return DefWindowProcW(a2, Msg, wParam, v10);
  if ( a5 )
    return SendMessageW(a1, Msg, __PAIR64__(HIDWORD(wParam), (unsigned int)a2), v10);
  return PostMessageW(a1, Msg, __PAIR64__(HIDWORD(wParam), (unsigned int)a2), v10);
}
