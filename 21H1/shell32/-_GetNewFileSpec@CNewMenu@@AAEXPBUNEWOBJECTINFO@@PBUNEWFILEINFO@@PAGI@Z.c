/*
 * XREFs of ?_GetNewFileSpec@CNewMenu@@AAEXPBUNEWOBJECTINFO@@PBUNEWFILEINFO@@PAGI@Z @ 0x69C7AEEC
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C77D30 (-InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsLFNDrive@CNewMenu@@AAEHXZ @ 0x69C7BEAC (-_IsLFNDrive@CNewMenu@@AAEHXZ.c)
 *     ?_LoadRegIndirectString@@YGJPAUHKEY__@@PBGPAGI@Z @ 0x69C7BFDD (-_LoadRegIndirectString@@YGJPAUHKEY__@@PBGPAGI@Z.c)
 */

void __thiscall CNewMenu::_GetNewFileSpec(
        CNewMenu *this,
        const struct NEWOBJECTINFO *a2,
        const struct NEWFILEINFO *a3,
        unsigned __int16 *pszMenu,
        unsigned int a5)
{
  HKEY__ *v5; // ebx
  unsigned __int16 *v6; // [esp+0h] [ebp-420h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-41Ch]
  WCHAR Buffer[260]; // [esp+Ch] [ebp-414h] BYREF
  HKEY__ v9; // [esp+214h] [ebp-20Ch] BYREF

  if ( CNewMenu::_IsLFNDrive(this)
    || _LoadRegIndirectString(&v9, (const unsigned __int16 *)0x104, v6, (unsigned int)v7) < 0 )
  {
    if ( _LoadRegIndirectString((HKEY)pszMenu, (const unsigned __int16 *)0x104, v6, (unsigned int)v7) >= 0 )
      goto LABEL_7;
    v5 = (HKEY__ *)((char *)a2 + 12);
  }
  else
  {
    v5 = &v9;
  }
  LoadStringW(g_hinst, 0x766Cu, Buffer, 260);
  StringCchPrintfW((va_list)a2, pszMenu, 260, Buffer, v5);
LABEL_7:
  SHStripMneumonicW(pszMenu);
  if ( (*((_BYTE *)a2 + 8) & 1) == 0 )
    StringCchCatW(260, pszMenu, (unsigned __int16 *)a2 + 1504, (unsigned int)v6, v7);
}
