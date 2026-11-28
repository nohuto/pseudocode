/*
 * XREFs of sub_180435794 @ 0x180435794
 * Callers:
 *     sub_180435600 @ 0x180435600 (sub_180435600.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180435794(__int64 a1)
{
  unsigned int v1; // edi
  HWND Focus; // rbx
  HWND HWND; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 304) )
  {
    Focus = GetFocus();
    HWND = DirectUI::HWNDHost::GetHWND(*(DirectUI::HWNDHost **)(a1 + 304));
    LOBYTE(v1) = (unsigned int)SHIsChildOrSelf(HWND, Focus) == 0;
  }
  return v1;
}
