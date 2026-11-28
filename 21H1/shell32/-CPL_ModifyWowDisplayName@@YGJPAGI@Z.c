/*
 * XREFs of ?CPL_ModifyWowDisplayName@@YGJPAGI@Z @ 0x69AF0597
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A9530 (-GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     _SHELL32_CPL_ModifyWowDisplayName@8 @ 0x69AD45A0 (_SHELL32_CPL_ModifyWowDisplayName@8.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall CPL_ModifyWowDisplayName(unsigned __int16 *a1, va_list a2)
{
  int result; // eax
  bool v5; // sf
  unsigned int v6; // [esp+0h] [ebp-254h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-250h]
  char v8[520]; // [esp+8h] [ebp-24Ch] BYREF
  WCHAR Buffer[32]; // [esp+210h] [ebp-44h] BYREF

  if ( LoadStringW(g_hinst, 0x7974u, Buffer, 32) )
  {
    result = StringCchCopyW(260, v8, a1, v6, v7);
    if ( result >= 0 )
      return StringCchPrintfW(a2, a1, (signed int)a2, Buffer, v8);
  }
  else
  {
    result = GetLastError();
    v5 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v5 = result < 0;
    }
    if ( !v5 )
      return -2147467259;
  }
  return result;
}
