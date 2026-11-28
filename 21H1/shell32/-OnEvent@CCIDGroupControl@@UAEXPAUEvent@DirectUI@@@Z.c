/*
 * XREFs of ?OnEvent@CCIDGroupControl@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF17C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLabelColor@CCIDGroupControl@@AAEXXZ @ 0x698E57A9 (-SetLabelColor@CCIDGroupControl@@AAEXXZ.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GJPAX@Z$1?CloseThemeData@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x69BF181C (-close_reset@-$resource_policy@PAXP6GJPAX@Z$1-CloseThemeData@@YGJ0@ZU-$integral_constant@I$0A@@w.c)
 */

void __thiscall CCIDGroupControl::OnEvent(CCIDGroupControl *this, struct DirectUI::Event *a2)
{
  int (__stdcall *v3)(_DWORD); // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v3 = DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_DWORD *)a2 + 1, &v3) )
    {
      if ( *((_DWORD *)this + 38) )
        wil::details::resource_policy<void *,long (__stdcall *)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
      *((_DWORD *)this + 38) = 0;
      CCIDGroupControl::SetLabelColor(this);
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
