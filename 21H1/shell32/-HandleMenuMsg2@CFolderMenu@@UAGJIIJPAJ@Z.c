/*
 * XREFs of ?HandleMenuMsg2@CFolderMenu@@UAGJIIJPAJ@Z @ 0x69BB4F90
 * Callers:
 *     ?HandleMenuMsg@CFolderMenu@@UAGJIIJ@Z @ 0x69BB4FE0 (-HandleMenuMsg@CFolderMenu@@UAGJIIJ@Z.c)
 * Callees:
 *     ?_MatchMenuItem@CFolderMenu@@AAEJPAUHMENU__@@GPAJ@Z @ 0x69BB64E9 (-_MatchMenuItem@CFolderMenu@@AAEJPAUHMENU__@@GPAJ@Z.c)
 */

int __stdcall CFolderMenu::HandleMenuMsg2(
        CFolderMenu *this,
        unsigned int a2,
        unsigned __int16 a3,
        HMENU hMenu,
        int *a5)
{
  int v5; // ecx
  int v6; // edx
  int matched; // eax
  int v9; // [esp+0h] [ebp-4h] BYREF

  v5 = 0;
  v6 = 0;
  v9 = 0;
  if ( a2 != 279 )
  {
    if ( a2 == 288 )
    {
      matched = CFolderMenu::_MatchMenuItem(0, hMenu, a3, &v9);
      v6 = v9;
      v5 = matched;
    }
    else
    {
      v5 = -2147467263;
    }
  }
  if ( a5 )
    *a5 = v6;
  return v5;
}
