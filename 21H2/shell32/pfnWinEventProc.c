/*
 * XREFs of pfnWinEventProc @ 0x180506910
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014F8D4 @ 0x18014F8D4 (sub_18014F8D4.c)
 */

void __fastcall pfnWinEventProc(HWINEVENTHOOK a1, __int64 a2, HWND a3)
{
  HWND DesktopWindow; // rax

  DesktopWindow = (HWND)qword_180707440;
  if ( !qword_180707440 )
  {
    DesktopWindow = GetDesktopWindow();
    qword_180707440 = (__int64)DesktopWindow;
  }
  if ( a3 == DesktopWindow )
    sub_18014F8D4(qword_1807027A8, 0, 1);
}
