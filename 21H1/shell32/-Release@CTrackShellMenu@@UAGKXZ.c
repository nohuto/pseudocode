/*
 * XREFs of ?Release@CTrackShellMenu@@UAGKXZ @ 0x69CD3420
 * Callers:
 *     ?Release@CTrackShellMenu@@W3AGKXZ @ 0x699B4DF0 (-Release@CTrackShellMenu@@W3AGKXZ.c)
 *     ?Release@CTrackShellMenu@@W7AGKXZ @ 0x699B4E00 (-Release@CTrackShellMenu@@W7AGKXZ.c)
 *     ?Release@CTrackShellMenu@@WM@AGKXZ @ 0x699B4E10 (-Release@CTrackShellMenu@@WM@AGKXZ.c)
 *     _CTrackShellMenu_CreateInstance@12 @ 0x69CD3890 (_CTrackShellMenu_CreateInstance@12.c)
 * Callees:
 *     ??_ECTrackShellMenu@@EAEPAXI@Z @ 0x69CD2D80 (--_ECTrackShellMenu@@EAEPAXI@Z.c)
 */

int __stdcall CTrackShellMenu::Release(CTrackShellMenu *this)
{
  int result; // eax

  result = --*((_DWORD *)this + 8);
  if ( result <= 0 )
  {
    CTrackShellMenu::`vector deleting destructor'(this, 1);
    return 0;
  }
  return result;
}
