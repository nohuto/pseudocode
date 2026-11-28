/*
 * XREFs of ?_PreferredAtTop@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z @ 0x69C7C049
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z @ 0x69C7BD1A (-_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?_BeforeSeparator@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z @ 0x69C79C7A (-_BeforeSeparator@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z.c)
 */

BOOL __thiscall CNewMenu::_PreferredAtTop(CNewMenu *this, const struct NEWOBJECTINFO *a2)
{
  return CNewMenu::_BeforeSeparator(this, a2) && !StrCmpICW((LPCWSTR)a2 + 1504, L"Folder");
}
