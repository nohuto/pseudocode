/*
 * XREFs of ??0InputDialMenuItem@@QAE@XZ @ 0x102A0C5B
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x102A262E (-SetDefaultMenuItems@InputDialMenuStateModel@@QAEJPAUHWND__@@PAU-$IIterable@W4RadialControllerSy.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 */

InputDialMenuItem *__thiscall InputDialMenuItem::InputDialMenuItem(InputDialMenuItem *this)
{
  std::wstring::wstring((_DWORD *)this + 1);
  std::wstring::wstring((_DWORD *)this + 7);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  std::wstring::wstring((_DWORD *)this + 18);
  std::wstring::wstring((_DWORD *)this + 24);
  return this;
}
