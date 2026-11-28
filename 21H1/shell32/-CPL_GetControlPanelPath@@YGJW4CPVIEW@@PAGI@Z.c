/*
 * XREFs of ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z @ 0x698A5492 (-_GetPath@COpenControlPanel@@AAEJPBGPAGI_N@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UAEJXZ @ 0x698A5670 (-EnsureLoaded@CControlPanelCategoryList@@UAEJXZ.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A7FF0 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A9530 (-GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69AEFD10 (-AdjustIDListToAllItemsView@COpenControlPanel@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     ?CreateFullPidlForApplet@@YGJPAUIShellFolder2@@W4tagCPCAT@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AF0A30 (-CreateFullPidlForApplet@@YGJPAUIShellFolder2@@W4tagCPCAT@@PBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_AB.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B35AE5 (-_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B831F0 (-GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z @ 0x69BF12B7 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPL_GetControlPanelPath@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        enum CPVIEW a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int result; // eax
  _BYTE v8[80]; // [esp+8h] [ebp-54h] BYREF

  result = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v8, 39);
  if ( result >= 0 )
  {
    if ( a2 )
      return StringCchPrintfW(a1, 0x104u, L"::%s", v8);
    else
      return StringCchPrintfW(a1, 0x104u, L"::%s\\0", v8);
  }
  return result;
}
