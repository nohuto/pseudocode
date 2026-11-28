/*
 * XREFs of ?_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z @ 0x69B172E5
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z @ 0x6995D800 (-GetCommandString@CRegistryVerbsContextMenu@@UAGJIIPAIPADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z @ 0x69904566 (-_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z @ 0x699049DA (-_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z @ 0x69904A44 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CRegistryVerbsContextMenu::_GetHelpText(HDSA *this, unsigned int i, char a3, PSTR pszDst, int cchBuf)
{
  bool ShouldConsiderCurrentFolderAsSelection; // al
  _DWORD **ItemPtr; // eax
  unsigned int v8; // ecx
  int v9; // esi
  unsigned __int16 *v10; // eax
  unsigned __int16 *v11; // edi
  WCHAR *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-CCh]
  const unsigned __int16 *v15; // [esp+4h] [ebp-C8h]
  struct IShellItemArray *v16; // [esp+14h] [ebp-B8h] BYREF
  PCWSTR pwszSrc; // [esp+18h] [ebp-B4h] BYREF
  WCHAR pszMenu[86]; // [esp+1Ch] [ebp-B0h] BYREF
  int v19; // [esp+C8h] [ebp-4h]

  v16 = 0;
  v19 = 0;
  ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                             (CRegistryVerbsContextMenu *)this,
                                             i);
  CRegistryVerbsContextMenu::_GetShellItemArray(
    (CRegistryVerbsContextMenu *)this,
    &v16,
    ShouldConsiderCurrentFolderAsSelection);
  pwszSrc = 0;
  LOBYTE(v19) = 1;
  ItemPtr = (_DWORD **)g_pfn_DSA_GetItemPtr(this[16], i);
  if ( (*(int (__thiscall **)(_DWORD, _DWORD *, struct IShellItemArray *, PCWSTR *))(*ItemPtr[34] + 20))(
         *(_DWORD *)(*ItemPtr[34] + 20),
         ItemPtr[34],
         v16,
         &pwszSrc) < 0 )
  {
    v9 = -2147024882;
    if ( CRegistryVerbsContextMenu::_GetMenuString(this, i, 0x100u, pszMenu, v8) )
    {
      SHStripMneumonicW(pszMenu);
      v10 = (unsigned __int16 *)ShellConstructMessageStringW((int)g_hinst, 4121, pszMenu);
      v11 = v10;
      if ( v10 )
      {
        if ( (a3 & 4) != 0 )
          v9 = StringCchCopyW(cchBuf, pszDst, v10, v14, v15);
        else
          v9 = SHUnicodeToAnsi(v10, pszDst, cchBuf) != 0 ? 0 : -2147467259;
        LocalFree(v11);
      }
    }
  }
  else if ( (a3 & 4) != 0 )
  {
    v9 = StringCchCopyW(cchBuf, pszDst, (unsigned __int16 *)pwszSrc, v14, v15);
  }
  else
  {
    v9 = SHUnicodeToAnsi(pwszSrc, pszDst, cchBuf) != 0 ? 0 : -2147467259;
  }
  LOBYTE(v19) = 2;
  v12 = (WCHAR *)pwszSrc;
  pwszSrc = 0;
  CoTaskMemFree(v12);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
  return v9;
}
