/*
 * XREFs of CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5___::Invoke @ 0x100A1710
 * Callers:
 *     ?Dispatch@NonAgileDispatcher@@UAGJPAUIAsyncCallback@@@Z @ 0x100A8B50 (-Dispatch@NonAgileDispatcher@@UAGJPAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

int __stdcall CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5___::Invoke(int a1, int a2)
{
  int v2; // ecx
  char v3; // al

  v2 = *(_DWORD *)(a1 + 28);
  v3 = *(_BYTE *)(a1 + 32);
  if ( v3 != *(_BYTE *)(v2 + 145) )
  {
    *(_BYTE *)(v2 + 145) = v3;
    CEdgeUiManager::_LayoutEdgeUiInputs(1);
  }
  return 0;
}
