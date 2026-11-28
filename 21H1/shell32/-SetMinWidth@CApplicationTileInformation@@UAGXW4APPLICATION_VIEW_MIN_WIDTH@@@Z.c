/*
 * XREFs of ?SetMinWidth@CApplicationTileInformation@@UAGXW4APPLICATION_VIEW_MIN_WIDTH@@@Z @ 0x69972E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CApplicationTileInformation::SetMinWidth(int a1, int a2)
{
  int result; // eax

  result = a2;
  *(_DWORD *)(a1 + 68) = a2;
  *(_BYTE *)(a1 + 72) = 1;
  return result;
}
