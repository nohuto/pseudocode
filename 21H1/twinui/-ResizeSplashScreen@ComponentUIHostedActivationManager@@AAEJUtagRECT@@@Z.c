/*
 * XREFs of ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AAEJUtagRECT@@@Z @ 0x10315732
 * Callers:
 *     ?LoadImageW@ComponentUIHostedActivationManager@@UAGJXZ @ 0x103153E0 (-LoadImageW@ComponentUIHostedActivationManager@@UAGJXZ.c)
 *     ?OnViewSizeChange@ComponentUIHostedActivationManager@@UAGJUtagRECT@@@Z @ 0x10315650 (-OnViewSizeChange@ComponentUIHostedActivationManager@@UAGJUtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     wil::ResultFromException__lambda_a2a674032daf10fa6dad01116458f48f___ @ 0x1031322A (wil--ResultFromException__lambda_a2a674032daf10fa6dad01116458f48f___.c)
 */

void *__userpurge ComponentUIHostedActivationManager::ResizeSplashScreen@<eax>(
        ComponentUIHostedActivationManager *this@<ecx>,
        unsigned int a2@<esi>,
        struct tagRECT a3)
{
  void *v3; // eax
  void *v4; // esi
  float v7; // [esp+0h] [ebp-10h] BYREF
  float v8; // [esp+4h] [ebp-Ch]
  const struct Windows::Foundation::Size *v9[2]; // [esp+8h] [ebp-8h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v9[0] = this;
  v7 = (float)(a3.right - a3.left);
  v9[1] = (const struct Windows::Foundation::Size *)&v7;
  v8 = (float)(a3.bottom - a3.top);
  v3 = (void *)wil::ResultFromException__lambda_a2a674032daf10fa6dad01116458f48f___(v9);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    663,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v3,
    a2,
    (const char *)LODWORD(v7),
    SLODWORD(v8));
  return v4;
}
