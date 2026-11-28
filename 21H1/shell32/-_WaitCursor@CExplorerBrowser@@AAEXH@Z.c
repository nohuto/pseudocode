/*
 * XREFs of ?_WaitCursor@CExplorerBrowser@@AAEXH@Z @ 0x698FB4C2
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsImmersivePicker@@YGHPAUIUnknown@@@Z @ 0x698FB74F (-IsImmersivePicker@@YGHPAUIUnknown@@@Z.c)
 *     ?QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929320 (-QueryService@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CExplorerBrowser::_WaitCursor(CExplorerBrowser *this, int a2)
{
  int v3; // ecx
  struct IUnknown *v4; // [esp+0h] [ebp-24h]
  void *v5[5]; // [esp+10h] [ebp-14h] BYREF

  v5[0] = 0;
  v5[4] = 0;
  if ( !IsImmersivePicker(v4)
    && CExplorerBrowser::QueryService(
         (CExplorerBrowser *)((char *)this + 24),
         &IID_IWaitCursorManager,
         &_GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
         v5) >= 0 )
  {
    v3 = *(_DWORD *)v5[0];
    if ( a2 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(v3 + 12))(*(_DWORD *)(v3 + 12), v5[0], 0);
    else
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(v3 + 20))(*(_DWORD *)(v3 + 20), v5[0], 0);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
}
