/*
 * XREFs of ?IsWindowCloaked@RudeWindowWin32Functions@@UAG_NPAUHWND__@@@Z @ 0x100BDB70
 * Callers:
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z @ 0x100BDAE6 (-HandleWindowCreated@CGlobalRudeWindowManager@@AAEXPAUHWND__@@@Z.c)
 *     _lambda_55da0389a099c54ae9e23ebc022b50b2_::operator() @ 0x100D2F37 (_lambda_55da0389a099c54ae9e23ebc022b50b2_--operator().c)
 * Callees:
 *     <none>
 */

bool __thiscall RudeWindowWin32Functions::IsWindowCloaked(void *ecx0, RudeWindowWin32Functions *this, HWND hwnd)
{
  void *pvAttribute; // [esp+0h] [ebp-4h] BYREF

  pvAttribute = ecx0;
  return DwmGetWindowAttribute(hwnd, 0xEu, &pvAttribute, 4u) >= 0 && pvAttribute;
}
