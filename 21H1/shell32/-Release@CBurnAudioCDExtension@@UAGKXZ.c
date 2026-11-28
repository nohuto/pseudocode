/*
 * XREFs of ?Release@CBurnAudioCDExtension@@UAGKXZ @ 0x69A2AE10
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@W7AGKXZ @ 0x699A8C70 (-Release@CBurnAudioCDExtension@@W7AGKXZ.c)
 *     ?Release@CBurnAudioCDExtension@@WBA@AGKXZ @ 0x699A8C80 (-Release@CBurnAudioCDExtension@@WBA@AGKXZ.c)
 *     ?Release@CBurnAudioCDExtension@@WBE@AGKXZ @ 0x699A8C90 (-Release@CBurnAudioCDExtension@@WBE@AGKXZ.c)
 *     ?Release@CBurnAudioCDExtension@@WM@AGKXZ @ 0x699A8CA0 (-Release@CBurnAudioCDExtension@@WM@AGKXZ.c)
 *     _CBurnAudioCDExtension_CreateInstance@12 @ 0x69A35370 (_CBurnAudioCDExtension_CreateInstance@12.c)
 * Callees:
 *     ??_GCBurnAudioCDExtension@@EAEPAXI@Z @ 0x69A27FC0 (--_GCBurnAudioCDExtension@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CBurnAudioCDExtension::Release(CBurnAudioCDExtension *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CBurnAudioCDExtension::`scalar deleting destructor'(this, 1);
  return v1;
}
