/*
 * XREFs of ?IsHorizontalEdge@SnapLayoutHelpers@@YG_NW4Edge@1@@Z @ 0x1038C4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __stdcall SnapLayoutHelpers::IsHorizontalEdge(int a1)
{
  bool result; // al

  result = 1;
  if ( a1 != 1 )
    return a1 == 4;
  return result;
}
