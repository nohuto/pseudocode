/*
 * XREFs of ?ForwardMessage@CEdgeUiInput@@UAGJIIJ@Z @ 0x10235FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z @ 0x100A41CB (-_WndProc@CEdgeUiInput@@AAEJIIJ_N@Z.c)
 */

int __stdcall CEdgeUiInput::ForwardMessage(CEdgeUiInput *this, UINT a2, unsigned int a3, const WCHAR *a4)
{
  return CEdgeUiInput::_WndProc((CEdgeUiInput *)((char *)this - 16), a2, a3, a4, 1);
}
