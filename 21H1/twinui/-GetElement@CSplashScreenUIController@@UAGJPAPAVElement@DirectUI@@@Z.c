/*
 * XREFs of ?GetElement@CSplashScreenUIController@@UAGJPAPAVElement@DirectUI@@@Z @ 0x103A6950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSplashScreenUIController::GetElement(CSplashScreenUIController *this, struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v2; // eax

  v2 = (struct DirectUI::Element *)*((_DWORD *)this + 9);
  *a2 = v2;
  return v2 != 0 ? 0 : -2147467259;
}
