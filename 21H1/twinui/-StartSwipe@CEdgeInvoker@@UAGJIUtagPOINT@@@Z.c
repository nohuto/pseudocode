/*
 * XREFs of ?StartSwipe@CEdgeInvoker@@UAGJIUtagPOINT@@@Z @ 0x103D3B90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UpdateMonitorState@CEdgeInvoker@@IAEJXZ @ 0x103D3C4E (-_UpdateMonitorState@CEdgeInvoker@@IAEJXZ.c)
 */

void *__stdcall CEdgeInvoker::StartSwipe(CEdgeInvoker *this, unsigned int a2, struct tagPOINT a3)
{
  int *v3; // edi
  void *updated; // eax
  void *v5; // esi
  int v7; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v3 = (int *)((char *)this - 20);
  updated = (void *)CEdgeInvoker::_UpdateMonitorState((CEdgeInvoker *)((char *)this - 20));
  v5 = updated;
  if ( (int)updated >= 0 )
  {
    v7 = *v3;
    *((_BYTE *)this + 25) = 1;
    (*(void (__thiscall **)(int *, int, LONG, LONG, int))(v7 + 28))(v3, 1, a3.x, a3.y, 4);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      149,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      updated,
      v8,
      v9,
      v10);
    return v5;
  }
}
