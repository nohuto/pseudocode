/*
 * XREFs of ?OnHintTimer@EdgeUiHint@@AAEXI@Z @ 0x10238C5A
 * Callers:
 *     ?WndProc@EdgeUiHint@@AAEJIIJ@Z @ 0x1023912D (-WndProc@EdgeUiHint@@AAEJIIJ@Z.c)
 * Callees:
 *     ?DestroyHint@EdgeUiHint@@AAEX_N@Z @ 0x102388A2 (-DestroyHint@EdgeUiHint@@AAEX_N@Z.c)
 *     ?PointOnHint@EdgeUiHint@@UAG_NUtagPOINT@@@Z @ 0x10238CB0 (-PointOnHint@EdgeUiHint@@UAG_NUtagPOINT@@@Z.c)
 */

void __thiscall EdgeUiHint::OnHintTimer(DWM_TIMING_INFO *this, unsigned int a2)
{
  void (__cdecl *v3)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-Ch]
  tagPOINT Point; // [esp+4h] [ebp-8h] BYREF

  if ( a2 == HIDWORD(this->qpcVBlank) )
  {
    GetPhysicalCursorPos(&Point);
    if ( EdgeUiHint::PointOnHint((EdgeUiHint *)&this->qpcRefreshPeriod, Point) )
      HIDWORD(this->qpcVBlank) = SetTimer((HWND)LODWORD(this->qpcVBlank), 0x138800000001uLL, 0, v3);
    else
      EdgeUiHint::DestroyHint((EdgeUiHint *)this, this, 0);
  }
}
