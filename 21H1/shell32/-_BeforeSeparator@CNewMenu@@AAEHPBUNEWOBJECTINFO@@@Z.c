/*
 * XREFs of ?_BeforeSeparator@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z @ 0x69C79C7A
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z @ 0x69C7BD1A (-_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z.c)
 *     ?_PreferredAtTop@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z @ 0x69C7C049 (-_PreferredAtTop@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CNewMenu::_BeforeSeparator(CNewMenu *this, const struct NEWOBJECTINFO *a2)
{
  const WCHAR *v2; // eax

  v2 = (const WCHAR *)*((_DWORD *)this + 15);
  if ( !v2 )
    v2 = L".lnk;.library-ms;Folder";
  if ( PathMatchSpecW((LPCWSTR)a2 + 1504, v2) )
    return 1;
  else
    return *((_DWORD *)a2 + 2) & 0x10;
}
