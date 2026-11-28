/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B84A9C
 * Callers:
 *     ?CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B82AA0 (-CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B831F0 (-GetDisplayNameOf@CTasksFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x69B834AA (-GetPropertyStorage@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGPBUtagSERIALIZEDPROPSTORAGE@@PBU_I.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AAEXPBU_ITEMID_CHILD@@_N@Z @ 0x69B83F4B (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AAEXPBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_GetItemIcon@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B84786 (-_GetItemIcon@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetItemInfotip@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAGI@Z @ 0x69B8484B (-_GetItemInfotip@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAGI@Z.c)
 *     ?_GetTaskAppName@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUtagVARIANT@@@Z @ 0x69B849FD (-_GetTaskAppName@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__thiscall CItemIDFactory<TASKIDL,587303731>::_IsValid(unsigned __int16 *this)
{
  unsigned int v1; // eax

  if ( this
    && (v1 = *this, (unsigned __int16)v1 >= 0x32u)
    && *(_DWORD *)(this + 3) == 587303731
    && v1 >= (unsigned int)this[5] + 50 )
  {
    return this;
  }
  else
  {
    return 0;
  }
}
