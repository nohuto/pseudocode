/*
 * XREFs of ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18031D704
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18008B3B0 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ShellConstructMessageStringW @ 0x18002DE04 (ShellConstructMessageStringW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18008B320 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18008CB64 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18031D9F8 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRegistryVerbsContextMenu::_GetHelpText(HDSA *this, unsigned int i, char a3, char *a4, int cchBuf)
{
  char ShouldConsiderCurrentFolderAsSelection; // al
  _QWORD **ItemPtr; // rax
  unsigned int v11; // ebx
  char *v12; // rax
  char *v13; // rdi
  WCHAR *v14; // rcx
  unsigned int v16; // [rsp+20h] [rbp-A1h]
  PCWSTR pwszSrc; // [rsp+30h] [rbp-91h] BYREF
  struct IShellItemArray *v18; // [rsp+38h] [rbp-89h] BYREF
  WCHAR pszMenu[80]; // [rsp+40h] [rbp-81h] BYREF

  v18 = 0LL;
  ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                             (CRegistryVerbsContextMenu *)this,
                                             i);
  CRegistryVerbsContextMenu::_GetShellItemArray(
    (CRegistryVerbsContextMenu *)this,
    &v18,
    ShouldConsiderCurrentFolderAsSelection);
  pwszSrc = 0LL;
  ItemPtr = (_QWORD **)g_pfn_DSA_GetItemPtr(this[16], i);
  if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, PCWSTR *))(*ItemPtr[18] + 40LL))(
         ItemPtr[18],
         v18,
         &pwszSrc) < 0 )
  {
    v11 = -2147024882;
    if ( (unsigned int)CRegistryVerbsContextMenu::_GetMenuString(
                         (CRegistryVerbsContextMenu *)this,
                         i,
                         0x100u,
                         pszMenu,
                         v16) )
    {
      SHStripMneumonicW(pszMenu);
      v12 = (char *)ShellConstructMessageStringW((__int64)g_hinst, 4121LL, pszMenu);
      v13 = v12;
      if ( v12 )
      {
        if ( (a3 & 4) != 0 )
          v11 = StringCchCopyW(a4, (unsigned int)cchBuf, v12);
        else
          v11 = SHUnicodeToAnsi((PCWSTR)v12, a4, cchBuf) == 0 ? 0x80004005 : 0;
        LocalFree(v13);
      }
    }
  }
  else if ( (a3 & 4) != 0 )
  {
    v11 = StringCchCopyW(a4, (unsigned int)cchBuf, (char *)pwszSrc);
  }
  else
  {
    v11 = SHUnicodeToAnsi(pwszSrc, a4, cchBuf) == 0 ? 0x80004005 : 0;
  }
  v14 = (WCHAR *)pwszSrc;
  pwszSrc = 0LL;
  CoTaskMemFree(v14);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
  return v11;
}
