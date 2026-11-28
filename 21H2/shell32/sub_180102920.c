/*
 * XREFs of sub_180102920 @ 0x180102920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180102920(__int64 a1)
{
  unsigned int v2; // edx
  HWND Focus; // rbx
  HWND HWND; // rax

  v2 = 1;
  if ( *(_QWORD *)(a1 + 64) )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(*(DirectUI::HWNDHost **)(a1 + 64));
    return (unsigned int)SHIsChildOrSelf(HWND, Focus) != 0;
  }
  return v2;
}
