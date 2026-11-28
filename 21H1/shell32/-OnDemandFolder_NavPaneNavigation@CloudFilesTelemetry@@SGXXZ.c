/*
 * XREFs of ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SGXXZ @ 0x69BF571A
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Instance@CloudFileProvider@@KGPAV1@XZ @ 0x6990259E (-Instance@CloudFileProvider@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation()
{
  _DWORD *v0; // eax
  _BYTE v1[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_DWORD *)*((_DWORD *)CloudFileProvider::Instance() + 1);
  if ( *v0 > 5u )
    _tlgWriteTransfer_EtwEventWriteTransfer(
      (int)v0,
      (unsigned __int8 *)&word_6986FC3A,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v1);
}
