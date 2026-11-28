/*
 * XREFs of ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x1803DAE50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E9068 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E90A0 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

__int64 __fastcall CAudioFlyoutController::OnMessage(CAudioFlyoutController *this, int a2, __int64 a3)
{
  CHardwareButtonFlyout *v3; // rcx
  CHardwareButtonFlyout *v4; // rcx

  if ( a2 == 26 )
  {
    if ( a3 == 8215 )
    {
      v4 = (CHardwareButtonFlyout *)*((_QWORD *)this + 3);
      if ( v4 )
        CHardwareButtonFlyout::SetActiveTime(v4);
    }
  }
  else if ( a2 == 794 )
  {
    v3 = (CHardwareButtonFlyout *)*((_QWORD *)this + 3);
    if ( v3 )
      CHardwareButtonFlyout::SetBorder(v3);
  }
  return 0LL;
}
