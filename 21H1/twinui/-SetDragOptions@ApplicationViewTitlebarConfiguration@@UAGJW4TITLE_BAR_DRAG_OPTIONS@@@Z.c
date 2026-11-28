/*
 * XREFs of ?SetDragOptions@ApplicationViewTitlebarConfiguration@@UAGJW4TITLE_BAR_DRAG_OPTIONS@@@Z @ 0x100D15A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewTitlebarConfiguration::SetDragOptions(int a1, int a2)
{
  int result; // eax

  *(_DWORD *)(a1 + 60) = a2;
  result = 0;
  *(_BYTE *)(a1 + 64) = 1;
  return result;
}
