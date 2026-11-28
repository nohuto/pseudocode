/*
 * XREFs of ?put_DesiredPosition@SttExperienceManager@@UAGJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x103AE7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetWindowPosition@SttExperienceManager@@AAEJXZ @ 0x1012334E (-SetWindowPosition@SttExperienceManager@@AAEJXZ.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__stdcall SttExperienceManager::put_DesiredPosition(int a1, int a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-18h]
  const char *v6; // [esp+4h] [ebp-14h]
  int v7; // [esp+8h] [ebp-10h]
  void (__stdcall *v8)(LPCRITICAL_SECTION); // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h]
  int retaddr; // [esp+1Ch] [ebp+4h]

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v10 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 80) = a2;
  v2 = SttExperienceManager::SetWindowPosition((SttExperienceManager *)(a1 - 64));
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      607,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v2,
      v5,
      v6,
      v7);
    *(_DWORD *)(a1 - 64 + 144) = v10;
  }
  if ( a1 != -112 )
  {
    v8 = LeaveCriticalSection;
    v9 = a1 + 112;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
  }
  return v3;
}
