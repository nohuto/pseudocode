/*
 * XREFs of ?OnNotify@CEndpointMonitor@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x1803ED660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEndpointMonitor::OnNotify(LPARAM lParam, struct AUDIO_VOLUME_NOTIFICATION_DATA *a2)
{
  WPARAM v2; // r8
  __int64 v3; // rax

  v2 = 0LL;
  if ( *(_QWORD *)(lParam + 48) )
  {
    v3 = *(_QWORD *)&a2->guidEventContext.Data1 - *(_QWORD *)&CEndpointMonitor::s_guidAudioFlyout.Data1;
    if ( *(_QWORD *)&a2->guidEventContext.Data1 == *(_QWORD *)&CEndpointMonitor::s_guidAudioFlyout.Data1 )
      v3 = *(_QWORD *)a2->guidEventContext.Data4 - *(_QWORD *)CEndpointMonitor::s_guidAudioFlyout.Data4;
    LOBYTE(v2) = v3 != 0;
    PostMessageW(*(HWND *)(lParam + 48), 0x401u, v2, lParam);
  }
  return 0LL;
}
