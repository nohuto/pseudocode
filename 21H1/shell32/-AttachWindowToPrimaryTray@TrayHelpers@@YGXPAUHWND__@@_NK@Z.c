/*
 * XREFs of ?AttachWindowToPrimaryTray@TrayHelpers@@YGXPAUHWND__@@_NK@Z @ 0x69A8E78B
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AAEHXZ @ 0x69A8FFC8 (-_CreateDragWindow@CDragDropHelper@@AAEHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AAEXXZ @ 0x69A90CC3 (-_FreeDragData@CDragDropHelper@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __userpurge TrayHelpers::AttachWindowToPrimaryTray(
        unsigned __int8 a1@<dl>,
        int a2@<ecx>,
        TrayHelpers *this,
        HWND a4,
        bool a5,
        unsigned int a6)
{
  HWND WindowW; // eax
  WPARAM v9; // [esp-8h] [ebp-10h]
  LPARAM v10; // [esp+0h] [ebp-8h]

  WindowW = FindWindowW(L"Shell_TrayWnd", 0);
  if ( WindowW )
  {
    HIDWORD(v9) = a2;
    LODWORD(v9) = a1;
    SendNotifyMessageW(WindowW, 0x57Au, v9, v10);
  }
}
