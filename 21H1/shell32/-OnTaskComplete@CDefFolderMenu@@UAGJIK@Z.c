/*
 * XREFs of ?OnTaskComplete@CDefFolderMenu@@UAGJIK@Z @ 0x69A76A70
 * Callers:
 *     <none>
 * Callees:
 *     ?SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z @ 0x698F561B (-SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_KillTimerAndSetCursor@CDefFolderMenu@@CGXIPBG@Z @ 0x69A77D59 (-_KillTimerAndSetCursor@CDefFolderMenu@@CGXIPBG@Z.c)
 */

int __userpurge CDefFolderMenu::OnTaskComplete@<eax>(int a1@<ebx>, HMENU *this, UINT item, char a4)
{
  BOOL v4; // ebx
  bool v5; // zf
  size_t v7; // [esp-8h] [ebp-40h]
  unsigned int v8; // [esp+0h] [ebp-38h]
  MENUITEMINFOW mii; // [esp+4h] [ebp-34h] BYREF

  if ( IsMenu(this[156]) )
  {
    HIDWORD(v7) = a1;
    LODWORD(v7) = 44;
    mii.cbSize = 48;
    memset(&mii.fMask, 0, v7);
    mii.fMask = 1;
    mii.fState = (a4 & 3) != 0 ? 3 : 0;
    v4 = (a4 & 3) == 0;
    if ( (a4 & 4) != 0 )
    {
      mii.fState = a4 & 8 | ((a4 & 3) != 0 ? 3 : 0);
      SHEnableMenuCheckMarkOrBmp(this[156]);
      v4 = 1;
    }
    if ( v4 )
      SetMenuItemInfoW(this[156], item, 0, &mii);
    v5 = this[158] == (HMENU)1;
    this[158] = (HMENU)((char *)this[158] - 1);
    if ( v5 )
      CDefFolderMenu::_KillTimerAndSetCursor(v8, (const unsigned __int16 *)mii.cbSize);
  }
  return 0;
}
