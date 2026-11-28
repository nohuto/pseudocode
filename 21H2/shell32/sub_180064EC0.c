/*
 * XREFs of sub_180064EC0 @ 0x180064EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180064EC0(WPARAM wParam, LPARAM lParam)
{
  if ( *(_QWORD *)(wParam + 24) )
    PostMessageW(*(HWND *)(wParam + 24), 0x4AEu, wParam, (unsigned int)lParam);
  return 0LL;
}
