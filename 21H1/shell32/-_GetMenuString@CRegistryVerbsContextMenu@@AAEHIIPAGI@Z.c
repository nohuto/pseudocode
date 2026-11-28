/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AAEHIIPAGI@Z @ 0x69904566
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z @ 0x69B172E5 (-_GetHelpText@CRegistryVerbsContextMenu@@AAEJIIPADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AAEPBGI@Z @ 0x6990453A (-_GetVerb@CRegistryVerbsContextMenu@@AAEPBGI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z @ 0x699049DA (-_GetShellItemArray@CRegistryVerbsContextMenu@@AAEJPAPAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z @ 0x69904A44 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AAE_NI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z @ 0x6991E154 (-_IsVisible@CRegistryVerbsContextMenu@@AAEHHI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z @ 0x69925DD0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AAEJI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

BOOL __thiscall CRegistryVerbsContextMenu::_GetMenuString(
        HDSA *this,
        unsigned int i,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  BOOL v6; // edi
  bool ShouldConsiderCurrentFolderAsSelection; // al
  unsigned __int16 *Verb; // eax
  _DWORD **ItemPtr; // eax
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v13; // [esp+4h] [ebp-28h]
  struct IShellItemArray *v14; // [esp+14h] [ebp-18h] BYREF
  LPVOID pv[4]; // [esp+18h] [ebp-14h] BYREF
  int v16; // [esp+28h] [ebp-4h]

  v6 = 0;
  if ( CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, i) >= 0
    && CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 >> 8) & 1, i) )
  {
    v14 = 0;
    v16 = 0;
    ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                               (CRegistryVerbsContextMenu *)this,
                                               i);
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      &v14,
      ShouldConsiderCurrentFolderAsSelection);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = (unsigned __int16 *)CRegistryVerbsContextMenu::_GetVerb(this, i);
      v6 = StringCchCopyW(Verb, v12, v13) >= 0;
LABEL_10:
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
      return v6;
    }
    pv[0] = 0;
    LOBYTE(v16) = 1;
    ItemPtr = (_DWORD **)g_pfn_DSA_GetItemPtr(this[16], i);
    if ( (*(int (__thiscall **)(_DWORD, _DWORD *, struct IShellItemArray *, LPVOID *))(*ItemPtr[34] + 12))(
           *(_DWORD *)(*ItemPtr[34] + 12),
           ItemPtr[34],
           v14,
           pv) >= 0 )
    {
      v10 = pv[0];
      if ( !*(_WORD *)pv[0] )
      {
LABEL_9:
        LOBYTE(v16) = 2;
        pv[0] = 0;
        CoTaskMemFree(v10);
        goto LABEL_10;
      }
      v6 = StringCchCopyW((unsigned __int16 *)pv[0], v12, v13) >= 0;
    }
    v10 = pv[0];
    goto LABEL_9;
  }
  return v6;
}
