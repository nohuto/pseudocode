/*
 * XREFs of ?Initialize@CFindExtensionsMenu@@QAE_NPAUHMENU__@@II@Z @ 0x69AD6CF8
 * Callers:
 *     _SHFind_InitMenuPopup@16 @ 0x69AD7140 (_SHFind_InitMenuPopup@16.c)
 * Callees:
 *     ?_AddStatic@CFindExtensionsMenu@@AAEIPAUHMENU__@@IIPAUHKEY__@@@Z @ 0x69A0DD6D (-_AddStatic@CFindExtensionsMenu@@AAEIPAUHMENU__@@IIPAUHKEY__@@@Z.c)
 *     ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8 (-_SHPrettyMenu@@YGXPAUHMENU__@@@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AAEIPAUHKEY__@@PAU_QCMINFO@@@Z @ 0x69AD6F88 (-_AddVerbs@CFindExtensionsMenu@@AAEIPAUHKEY__@@PAU_QCMINFO@@@Z.c)
 */

bool __thiscall CFindExtensionsMenu::Initialize(CFindExtensionsMenu *this, HMENU hMenu, UINT a3, UINT a4)
{
  HKEY v4; // ebx
  UINT v5; // eax
  CFindExtensionsMenu *v6; // edx
  UINT idCmdLast; // [esp-8h] [ebp-2Ch]
  const WCHAR *v9; // [esp+0h] [ebp-24h]
  _QCMINFO v10; // [esp+Ch] [ebp-18h] BYREF
  CFindExtensionsMenu *v11; // [esp+20h] [ebp-4h]

  v11 = this;
  v4 = (HKEY)SHGetShellKeyEx(2, L"FindExtensions", 0, 131097);
  if ( v4 )
  {
    InsertMenuW(hMenu, 0, 0xC00u, 0xFFFFFFFFuLL, v9);
    v10.pIdMap = 0;
    v10.idCmdLast = a4;
    v10.indexMenu = 0;
    v10.hmenu = hMenu;
    v10.idCmdFirst = a3;
    v5 = CFindExtensionsMenu::_AddVerbs(v11, v4, &v10);
    v6 = v11;
    idCmdLast = v10.idCmdLast;
    *((_DWORD *)v11 + 3) = v5 - a3;
    CFindExtensionsMenu::_AddStatic(v6, hMenu, v5, idCmdLast, v4);
    _SHPrettyMenu(hMenu);
    RegCloseKey(v4);
  }
  return GetMenuItemCount(hMenu) != 0;
}
