/*
 * XREFs of ??$make_shared@Vsrwlock@wil@@@std@@YG?AV?$shared_ptr@Vsrwlock@wil@@@0@XZ @ 0x10103CC9
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z @ 0x101039DF (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 */

_DWORD *__thiscall std::make_shared<wil::srwlock>(_DWORD *this)
{
  _DWORD *v2; // eax

  v2 = operator new(0x10u);
  if ( v2 )
  {
    *v2 = &std::_Ref_count_obj<pplx::details::windows_scheduler>::`vftable';
    v2[1] = 1;
    v2[2] = 1;
    v2[3] = 0;
  }
  else
  {
    v2 = 0;
  }
  this[1] = v2;
  *this = v2 + 3;
  return this;
}
