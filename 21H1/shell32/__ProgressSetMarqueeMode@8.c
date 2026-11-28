/*
 * XREFs of __ProgressSetMarqueeMode@8 @ 0x69BC4EBC
 * Callers:
 *     ?_UpdateProgressBar@CProgressDialogUI@@AAEJXZ @ 0x69BC41A4 (-_UpdateProgressBar@CProgressDialogUI@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall _ProgressSetMarqueeMode(HWND hWnd, unsigned int wParam)
{
  LPARAM v5; // [esp+0h] [ebp-8h]

  SendMessageW(hWnd, 0x40Au, wParam, v5);
  return SHSetWindowBits(hWnd, -16, 8, wParam != 0 ? 8 : 0);
}
