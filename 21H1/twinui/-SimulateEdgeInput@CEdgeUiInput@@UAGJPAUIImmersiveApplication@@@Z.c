/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UAGJPAUIImmersiveApplication@@@Z @ 0x10236310
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AAE?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x102364B8 (-_GetCornerOrEdge@CEdgeUiInput@@AAE-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x102366EE (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AAEJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 */

int __stdcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, struct IImmersiveApplication *a2)
{
  int v2; // esi
  int CornerOrEdge; // eax
  _DWORD *v4; // edx
  int v5; // ecx
  int v6; // edx
  int v8; // [esp+Ch] [ebp-18h]
  _DWORD v9[4]; // [esp+10h] [ebp-14h] BYREF

  v2 = -2147467259;
  CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((char *)this - 12, 1);
  v8 = CornerOrEdge;
  if ( CornerOrEdge != -1 && !v4[21] )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, struct IImmersiveApplication *, _DWORD *))(*(_DWORD *)a2 + 100))(
        *(_DWORD *)(*(_DWORD *)a2 + 100),
        a2,
        v9);
      v5 = v9[0];
      v6 = v9[1];
      CornerOrEdge = v8;
    }
    else
    {
      v5 = v4[25];
      v6 = v4[26];
    }
    return CEdgeUiInput::_MouseMoveToCornerOrEdge((char *)this - 12, CornerOrEdge, 1, 1, 1, v5, v6);
  }
  return v2;
}
