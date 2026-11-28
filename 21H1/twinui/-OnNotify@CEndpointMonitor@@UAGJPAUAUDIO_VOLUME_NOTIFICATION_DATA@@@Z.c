/*
 * XREFs of ?OnNotify@CEndpointMonitor@@UAGJPAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x103C3B00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CEndpointMonitor::OnNotify(HWND *this, struct AUDIO_VOLUME_NOTIFICATION_DATA *a2)
{
  WPARAM v3; // [esp-8h] [ebp-Ch]
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  LPARAM _0a; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( this[6] )
  {
    HIDWORD(v3) = this;
    LODWORD(v3) = IsEqualGUID(v4, savedregs) == 0;
    PostMessageW(this[6], 0x401u, v3, _0a);
  }
  return 0;
}
