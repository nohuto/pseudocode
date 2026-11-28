/*
 * XREFs of _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::operator() @ 0x69996A18
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___::Run @ 0x69996B20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64bbc1ca6f99727ff8cb12e962b4551e___--Run.c)
 * Callees:
 *     ?_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z @ 0x69926EEC (-_TrayLoadInProc@@YGJABU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AAEJXZ @ 0x6996B3A5 (-ShowLegacyBalloonReminders@CPostBootReminder@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ShowProfsvcReminders@CPostBootReminder@@AAEJXZ @ 0x69B5D02A (-ShowProfsvcReminders@CPostBootReminder@@AAEJXZ.c)
 */

void *__thiscall lambda_64bbc1ca6f99727ff8cb12e962b4551e_::operator()(CPostBootReminder **this)
{
  CPostBootReminder *v2; // esi
  CPostBootReminder *v3; // ecx
  void *v4; // edi
  unsigned int v6; // [esp+0h] [ebp-2Ch]
  const char *v7; // [esp+4h] [ebp-28h]
  int v8; // [esp+8h] [ebp-24h]

  _TrayLoadInProc(&CLSID_PostBootReminder, 3u);
  *((_BYTE *)this[1] + 540) = 1;
  v2 = this[1];
  if ( (SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
          L"TempProfile",
          0,
          0,
          0)
     || (v4 = (void *)CPostBootReminder::ShowProfsvcReminders(v3), (int)v4 >= 0))
    && (v4 = (void *)CPostBootReminder::ShowLegacyBalloonReminders(this[1]), (int)v4 >= 0) )
  {
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\reminder.cpp", v4, v6, v7, v8);
  }
  *((_BYTE *)v2 + 540) = 0;
  _TrayLoadInProc(&CLSID_PostBootReminder, 2u);
  return v4;
}
