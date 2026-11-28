/*
 * XREFs of ?get_DesiredPosition@SttExperienceManager@@UAGJPAW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x103AE6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __stdcall SttExperienceManager::get_DesiredPosition(
        SttExperienceManager *this,
        enum Windows::Gaming::UI::GameChatOverlayPosition *a2)
{
  unsigned int v3; // [esp+0h] [ebp-10h]
  const char *v4; // [esp+4h] [ebp-Ch]
  void (__stdcall *v5)(LPCRITICAL_SECTION); // [esp+8h] [ebp-8h] BYREF
  char *v6; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  if ( a2 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
    *(_DWORD *)a2 = *((_DWORD *)this + 20);
    if ( this != (SttExperienceManager *)-112 )
    {
      v6 = (char *)this + 112;
      v5 = LeaveCriticalSection;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      586,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (void *)0x80004003,
      v3,
      v4,
      (int)v5);
    return -2147467261;
  }
}
