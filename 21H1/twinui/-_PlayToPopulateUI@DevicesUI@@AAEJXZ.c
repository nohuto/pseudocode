/*
 * XREFs of ?_PlayToPopulateUI@DevicesUI@@AAEJXZ @ 0x10403B04
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EAEJPAUIUnknown@@@Z @ 0x10403C60 (-_PopulateUI@DevicesUI@@EAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 */

int __thiscall DevicesUI::_PlayToPopulateUI(DevicesUI *this)
{
  int v2; // ecx
  WCHAR Buffer[256]; // [esp+4h] [ebp-204h] BYREF

  if ( GenerateStringWithSourceTitle(
         *((_DWORD *)this + 49),
         *((const WCHAR **)this + 41),
         *((_DWORD *)this + 38),
         1,
         0,
         (unsigned __int16 *)Buffer,
         (int)this) >= 0 )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 76), (const unsigned __int16 *)Buffer);
  if ( GenerateStringWithSourceTitle(
         *((_DWORD *)this + 49),
         *((const WCHAR **)this + 41),
         *((_DWORD *)this + 38),
         0,
         0x2539u,
         (unsigned __int16 *)Buffer,
         v2) >= 0 )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 77), (const unsigned __int16 *)Buffer);
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2597u, Buffer, 255) - 1) <= 0xFE )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 78), (const unsigned __int16 *)Buffer);
  return 0;
}
