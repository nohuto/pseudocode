/*
 * XREFs of ?OnViewSizeChange@ComponentUIHostedActivationManager@@UAGJUtagRECT@@@Z @ 0x10315650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AAEJUtagRECT@@@Z @ 0x10315732 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AAEJUtagRECT@@@Z.c)
 */

void *__stdcall ComponentUIHostedActivationManager::OnViewSizeChange(
        ComponentUIHostedActivationManager *this,
        struct tagRECT a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( !*((_DWORD *)this + 39) )
    return 0;
  v2 = (void *)ComponentUIHostedActivationManager::ResizeSplashScreen(
                 (ComponentUIHostedActivationManager *)((char *)this - 52),
                 a2);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    672,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v2,
    v5,
    v6,
    savedregs);
  return v3;
}
