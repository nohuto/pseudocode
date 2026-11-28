/*
 * XREFs of sub_18005EE50 @ 0x18005EE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005EE50(WPARAM wParam, __int64 a2, int a3)
{
  if ( *(_QWORD *)(wParam + 24) )
    PostMessageW(*(HWND *)(wParam + 24), 0x4ADu, wParam, a3);
  return 0LL;
}
