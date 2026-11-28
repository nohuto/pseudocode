/*
 * XREFs of ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243
 * Callers:
 *     ?_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z @ 0x698CE955 (-_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z.c)
 *     ??1CMenuBand@@EAE@XZ @ 0x698CEF44 (--1CMenuBand@@EAE@XZ.c)
 *     ?ShowDW@CMenuBand@@UAGJH@Z @ 0x698CF0E0 (-ShowDW@CMenuBand@@UAGJH@Z.c)
 *     ??0CMenuBand@@QAE@XZ @ 0x698D0BD7 (--0CMenuBand@@QAE@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD30F0 (-Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20 (-GetMsgHook@CMBMsgFilter@@SGJHIJ@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260 (-IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AAEJH@Z @ 0x69CD5F68 (-_EnterMenuMode@CMenuBand@@AAEJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AAEXH@Z @ 0x69CD6144 (-_ExitMenuMode@CMenuBand@@AAEXH@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF237 (-PopupOpen@CMenuToolbarBase@@QAEJH@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE2AC0 (-HitTestDDT@CMenuSFToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z @ 0x69CE4E10 (-_OnContextMenu@CMenuSFToolbar@@MAEJIJ@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CE5320 (-_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z @ 0x69CE7190 (-HitTestDDT@CMenuStaticToolbar@@UAEJIPAUtagPOINT@@PAK1@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z @ 0x69CE76DE (-_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z.c)
 *     ?MsgHook@CMenuAgent@@SGJHIJ@Z @ 0x69CE93C0 (-MsgHook@CMenuAgent@@SGJHIJ@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

struct CMBMsgFilter *__stdcall GetMessageFilter()
{
  LPVOID Value; // esi
  HANDLE ProcessHeap; // eax
  _DWORD *v2; // eax
  void *v4; // ecx
  SIZE_T v5; // [esp-4h] [ebp-14h]
  _BYTE v6[12]; // [esp+4h] [ebp-Ch] BYREF

  if ( g_tlsMessageFilter == -1 )
    return (struct CMBMsgFilter *)&g_msgfilter;
  Value = TlsGetValue(g_tlsMessageFilter);
  if ( !Value )
  {
    LODWORD(v5) = 376;
    ProcessHeap = GetProcessHeap();
    v2 = HeapAlloc(ProcessHeap, 8u, v5);
    Value = v2;
    if ( !v2 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v6);
      _CxxThrowException(v4, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v2[86] |= 0x40u;
    TlsSetValue(g_tlsMessageFilter, v2);
  }
  return (struct CMBMsgFilter *)Value;
}
