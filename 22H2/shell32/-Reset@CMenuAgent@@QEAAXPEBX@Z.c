/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x180576628
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1805761C0 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x180575C78 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_1807066C8 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_1807066A8, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1807066C0 + 80LL))(
      qword_1807066C0,
      (qword_1807066B8 + 136) & -(__int64)(qword_1807066B8 != 0),
      0LL);
    if ( (dword_1807066D0 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1807066C0 + 72LL))(qword_1807066C0, 1LL);
    SendMessageW(qword_1807066A8, 0x1403u, 0LL, 0LL);
    qword_1807066A8 = 0LL;
    hWnd = 0LL;
    SafeRelease<IShellItemArray>(&qword_1807066C0);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_1807066B8);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_1807066C8 = 0LL;
  }
}
