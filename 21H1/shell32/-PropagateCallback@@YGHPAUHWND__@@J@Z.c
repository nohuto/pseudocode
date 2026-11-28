/*
 * XREFs of ?PropagateCallback@@YGHPAUHWND__@@J@Z @ 0x69966250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __userpurge PropagateCallback@<eax>(HWND hWnd, LPARAM a2)
{
  UINT v3; // [esp-Ch] [ebp-10h]
  WPARAM v4; // [esp-8h] [ebp-Ch]
  LPARAM _0; // [esp+0h] [ebp-4h]

  v4 = *(_QWORD *)(a2 + 4);
  v3 = *(_DWORD *)a2;
  if ( *(_DWORD *)(a2 + 12) )
    SendMessageW(hWnd, v3, v4, _0);
  else
    PostMessageW(hWnd, v3, v4, _0);
  return 1;
}
