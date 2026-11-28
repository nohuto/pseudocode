/*
 * XREFs of ?_SetTimeRemaining@CCDBurn@@AAEXJ@Z @ 0x69A33731
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z @ 0x69A2A881 (-OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z.c)
 *     ?OnEraseUpdate@CCDBurn@@QAGJPAUIDispatch@@JJ@Z @ 0x69A2AAA7 (-OnEraseUpdate@CCDBurn@@QAGJPAUIDispatch@@JJ@Z.c)
 *     ?_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z @ 0x69A2C66E (-_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z @ 0x69A2D580 (-_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z.c)
 *     ?_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z @ 0x69A2ECBD (-_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z.c)
 *     ?_ResetBurnState@CCDBurn@@AAEXXZ @ 0x69A32CB0 (-_ResetBurnState@CCDBurn@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ConstructTimeString@CCDBurn@@AAEXKPAGI@Z @ 0x69A2D106 (-_ConstructTimeString@CCDBurn@@AAEXKPAGI@Z.c)
 */

void __thiscall CCDBurn::_SetTimeRemaining(HWND *this, int a2)
{
  WCHAR String[128]; // [esp+4h] [ebp-104h] BYREF

  String[0] = 0;
  if ( a2 > 0 )
    CCDBurn::_ConstructTimeString((CCDBurn *)this, a2, String, (unsigned int)this);
  SetDlgItemTextW(this[153], 14681, String);
}
