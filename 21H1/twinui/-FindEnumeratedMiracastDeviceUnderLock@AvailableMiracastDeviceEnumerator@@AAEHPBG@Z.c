/*
 * XREFs of ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AAEHPBG@Z @ 0x10374D2C
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4MiracastDeviceChallengeState@@@Z @ 0x10374FA1 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4Miracas.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z @ 0x103750CF (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10375211 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
        AvailableMiracastDeviceEnumerator *this,
        const WCHAR *lpString2)
{
  unsigned int v3; // esi
  int v4; // edi
  int v5; // ecx
  int v7; // [esp+Ch] [ebp-4h]

  v3 = 0;
  v4 = -1;
  if ( *((_DWORD *)this + 21) )
  {
    v5 = 0;
    v7 = 0;
    while ( CompareStringOrdinal((LPCWCH)(*(_DWORD *)(v5 + *((_DWORD *)this + 20)) + 16), -1, lpString2, -1, 1) != 2 )
    {
      ++v3;
      v5 = v7 + 12;
      v7 += 12;
      if ( v3 >= *((_DWORD *)this + 21) )
        return v4;
    }
    return v3;
  }
  return v4;
}
