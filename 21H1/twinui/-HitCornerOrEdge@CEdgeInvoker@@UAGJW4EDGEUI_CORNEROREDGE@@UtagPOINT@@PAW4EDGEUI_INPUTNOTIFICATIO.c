/*
 * XREFs of ?HitCornerOrEdge@CEdgeInvoker@@UAGJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x103D38C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UpdateMonitorState@CEdgeInvoker@@IAEJXZ @ 0x103D3C4E (-_UpdateMonitorState@CEdgeInvoker@@IAEJXZ.c)
 */

int __stdcall CEdgeInvoker::HitCornerOrEdge(int a1, int a2, int a3, int a4, _DWORD *a5, int a6)
{
  int *v6; // ebx
  void *updated; // eax
  void *v8; // esi
  int v10; // eax
  void *v11; // eax
  unsigned int v12; // [esp+0h] [ebp-Ch]
  const char *v13; // [esp+4h] [ebp-8h]
  int v14; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *a5 = (a6 != 0) + 2;
  v6 = (int *)(a1 - 16);
  updated = (void *)CEdgeInvoker::_UpdateMonitorState((CEdgeInvoker *)(a1 - 16));
  v8 = updated;
  if ( (int)updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      73,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      updated,
      v12,
      v13,
      v14);
    return (int)v8;
  }
  if ( a6 )
  {
    if ( !*(_BYTE *)(a1 + 29) )
    {
      v10 = *v6;
      *(_BYTE *)(a1 + 65) = 1;
      v11 = (void *)(*(int (__thiscall **)(int, int, int, int, int))(v10 + 28))(a1 - 16, 1, a3, a4, 16);
      v8 = v11;
      if ( (int)v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          80,
          retaddr,
          (wil::details::in1diag3 *)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
          v11,
          v12,
          v13,
          v14);
        return (int)v8;
      }
    }
  }
  return (*(int (__thiscall **)(int, int, int, bool))(*v6 + 36))(a1 - 16, a3, a4, a6 != 0);
}
