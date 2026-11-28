/*
 * XREFs of ?ClosePluginAppView@SttExperienceManager@@AAEJXZ @ 0x103ACBF1
 * Callers:
 *     ?ClosePluginWindowTimerCallback@SttExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103ACC80 (-ClosePluginWindowTimerCallback@SttExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIM.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__thiscall SttExperienceManager::ClosePluginAppView(SttExperienceManager *this)
{
  char *v2; // edi
  int v3; // ecx
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  void (__stdcall *v10)(LPCRITICAL_SECTION); // [esp+14h] [ebp-14h] BYREF
  char *v11; // [esp+18h] [ebp-10h] BYREF
  int v12; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v2 = (char *)this + 232;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 232));
  v12 = 0;
  v3 = *((_DWORD *)this + 54);
  if ( v3
    && (v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 196))(
                       *(_DWORD *)(*(_DWORD *)v3 + 196),
                       v3,
                       0),
        v5 = v4,
        (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      571,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v4,
      v7,
      v8,
      v9);
  }
  else
  {
    v5 = 0;
  }
  v12 = -1;
  if ( v2 )
  {
    v10 = LeaveCriticalSection;
    v11 = v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v5;
}
