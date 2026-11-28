/*
 * XREFs of ?TranslateAcceleratorIO@CAppInstanceView@@UAGJPAUtagMSG@@@Z @ 0x103053A0
 * Callers:
 *     ?TranslateAcceleratorW@CAppInstanceView@@UAGJPAUtagMSG@@@Z @ 0x103053D0 (-TranslateAcceleratorW@CAppInstanceView@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppInstanceView::TranslateAcceleratorIO(CAppInstanceView *this, struct tagMSG *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct tagMSG *))(**((_DWORD **)this + 32) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 32) + 20),
           *((_DWORD *)this + 32),
           a2);
}
