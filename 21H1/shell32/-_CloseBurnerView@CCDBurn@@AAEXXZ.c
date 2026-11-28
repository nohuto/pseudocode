/*
 * XREFs of ?_CloseBurnerView@CCDBurn@@AAEXXZ @ 0x69A2D035
 * Callers:
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CGKPAX@Z @ 0x69A2EE80 (-_EraseThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A30615 (-_GetIDListForVolumeName@CCDBurn@@CGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _EnumShellBrowsers@8 @ 0x69CB3AE7 (_EnumShellBrowsers@8.c)
 */

void __thiscall CCDBurn::_CloseBurnerView(CCDBurn *this)
{
  const unsigned __int16 *v1; // [esp+0h] [ebp-18h] BYREF
  struct _ITEMIDLIST_ABSOLUTE **v2; // [esp+4h] [ebp-14h]
  LPVOID v3; // [esp+8h] [ebp-10h] BYREF
  char v4; // [esp+Ch] [ebp-Ch]
  LPVOID pv; // [esp+10h] [ebp-8h]

  if ( CCDBurn::_GetIDListForVolumeName(v1, v2) >= 0 )
  {
    v3 = pv;
    v4 = 0;
    v1 = (const unsigned __int16 *)_EnumProcCloseFolder;
    v2 = (struct _ITEMIDLIST_ABSOLUTE **)&v3;
    EnumShellBrowsers(RunWindowCallback, &v1);
    CoTaskMemFree(pv);
  }
}
