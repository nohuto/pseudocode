/*
 * XREFs of ?LaunchMSHelpTopic@@YGJPBG@Z @ 0x69A41AF2
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?HelpHyperlinkCallback@@YGJPAUHWND__@@IIJJ@Z @ 0x69A69AE0 (-HelpHyperlinkCallback@@YGJPAUHWND__@@IIJJ@Z.c)
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 *     ?OnEvent@CManageLibraryDialog@@MAEXPAUEvent@DirectUI@@@Z @ 0x69BFC910 (-OnEvent@CManageLibraryDialog@@MAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnHelp@CManageLibraryDialog@@MAEJXZ @ 0x69BFCA20 (-OnHelp@CManageLibraryDialog@@MAEJXZ.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CGJHIJ@Z @ 0x69BFD130 (-s_MessageHookProc@CManageLibraryDialog@@CGJHIJ@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z @ 0x69C0FD17 (-ExecuteTask@CControlPanelTasks@@SGJPAUIUnknown@@PBG_NPBU_ITEMID_CHILD@@@Z.c)
 *     ?_ShowUnindexableHelpCallback@@YGJPAUHWND__@@IIJJ@Z @ 0x69CA47E0 (-_ShowUnindexableHelpCallback@@YGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall LaunchMSHelpTopic(const OLECHAR *this)
{
  HRESULT Instance; // esi
  BSTR bstrString; // [esp+10h] [ebp-18h] BYREF
  LPVOID ppv[5]; // [esp+14h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Instance = CoCreateInstance(&CLSID_HxHelpPane, 0, 1u, &_GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, ppv);
  if ( Instance >= 0 )
  {
    Instance = SHSysAllocString(this, &bstrString);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, LPVOID, BSTR))(*(_DWORD *)ppv[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                   ppv[0],
                   bstrString);
      SysFreeString(bstrString);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return Instance;
}
