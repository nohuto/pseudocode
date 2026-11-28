/*
 * XREFs of ?GetExtendedFramePosition@CSnappedWindow@@UBG?AUCRect@Geometry@@XZ @ 0x100DCAF0
 * Callers:
 *     ?RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z @ 0x100DC91C (-RuntimeClassInitialize@CSnappedWindow@@QAEJPAUIImmersiveMonitor@@PAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

_DWORD *__stdcall CSnappedWindow::GetExtendedFramePosition(int a1, _DWORD *a2)
{
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)(a1 + 20) + 64))(
                 *(_DWORD *)(**(_DWORD **)(a1 + 20) + 64),
                 *(_DWORD *)(a1 + 20),
                 a2);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      v2,
      v4,
      v5,
      savedregs);
  return a2;
}
