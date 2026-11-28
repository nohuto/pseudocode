/*
 * XREFs of sub_1800B1614 @ 0x1800B1614
 * Callers:
 *     sub_1800B13B0 @ 0x1800B13B0 (sub_1800B13B0.c)
 * Callees:
 *     <none>
 */

HWND __fastcall sub_1800B1614(__int64 a1)
{
  HWND v2; // rcx
  HWND result; // rax

  v2 = *(HWND *)(a1 + 32);
  if ( v2 && IsWindow(v2) )
    return *(HWND *)(a1 + 32);
  result = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( result )
  {
    result = (HWND)GetPropW(result, L"TaskbandHWND");
    *(_QWORD *)(a1 + 32) = result;
  }
  return result;
}
