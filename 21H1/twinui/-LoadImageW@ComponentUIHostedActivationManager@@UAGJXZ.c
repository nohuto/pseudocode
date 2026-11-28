/*
 * XREFs of ?LoadImageW@ComponentUIHostedActivationManager@@UAGJXZ @ 0x103153E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     wil::ResultFromException__lambda_5a6e325577c05f4c82df9b83cc7616dc___ @ 0x103131FA (wil--ResultFromException__lambda_5a6e325577c05f4c82df9b83cc7616dc___.c)
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AAEJUtagRECT@@@Z @ 0x10315732 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AAEJUtagRECT@@@Z.c)
 */

void *__stdcall ComponentUIHostedActivationManager::LoadImageW(struct tagRECT *this)
{
  void *v1; // esi
  int v2; // edx
  LONG left; // ecx
  int (__thiscall *v5)(_DWORD, LONG, LONG, _DWORD, _DWORD); // ecx
  void (__thiscall *v6)(_DWORD, LONG, _DWORD); // ecx
  LONG v7; // [esp+8h] [ebp-24h]
  unsigned int v8; // [esp+14h] [ebp-18h]
  const char *v9; // [esp+18h] [ebp-14h]
  int v10; // [esp+1Ch] [ebp-10h]
  int retaddr; // [esp+30h] [ebp+4h]

  v1 = (void *)ComponentUIHostedActivationManager::ResizeSplashScreen(
                 (ComponentUIHostedActivationManager *)&this[-3],
                 this[2]);
  if ( (int)v1 < 0 )
  {
    v2 = 588;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v2,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v1,
      v8,
      v9,
      v10);
    return v1;
  }
  left = this[10].left;
  if ( !left )
  {
    v1 = (void *)wil::ResultFromException__lambda_5a6e325577c05f4c82df9b83cc7616dc___();
    if ( (int)v1 < 0 )
    {
      v2 = 609;
      goto LABEL_3;
    }
    left = this[10].left;
  }
  v7 = left;
  v5 = *(int (__thiscall **)(_DWORD, LONG, LONG, _DWORD, _DWORD))(*(_DWORD *)this[5].right + 64);
  v1 = (void *)v5(v5, this[5].right, v7, 0, 0);
  if ( (int)v1 < 0 )
  {
    v2 = 613;
    goto LABEL_3;
  }
  v6 = *(void (__thiscall **)(_DWORD, LONG, _DWORD))(*(_DWORD *)this[10].left + 24);
  v6(v6, this[10].left, 0.0);
  return 0;
}
