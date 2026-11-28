/*
 * XREFs of ?OnUnHosted@HWNDFloat@@MAEXPAVElement@DirectUI@@@Z @ 0x698F0070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall HWNDFloat::OnUnHosted(HWNDFloat *this, struct DirectUI::Element *a2)
{
  DirectUI::Element::OnUnHosted(this, a2);
  if ( *((_DWORD *)this + 35) )
  {
    SetRectEmpty((LPRECT)((char *)this + 152));
    SetWindowPos(*((HWND *)this + 35), 0, 0, 0, 0, 0, 0x16u);
    SetRectEmpty((LPRECT)((char *)this + 168));
    ShowWindow(*((HWND *)this + 35), 0);
    SetParent(*((HWND *)this + 35), 0);
  }
}
