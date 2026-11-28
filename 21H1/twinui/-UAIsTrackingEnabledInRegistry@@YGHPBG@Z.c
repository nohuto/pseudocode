/*
 * XREFs of ?UAIsTrackingEnabledInRegistry@@YGHPBG@Z @ 0x1037E2C3
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037F275 (-_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     <none>
 */

BOOL __cdecl UAIsTrackingEnabledInRegistry()
{
  int v0; // ebx
  DWORD pcbData; // [esp+4h] [ebp-8h] BYREF
  int pvData; // [esp+8h] [ebp-4h] BYREF

  pvData = 0;
  pcbData = 4;
  v0 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"Start_TrackShareContractHistory",
          24,
          0,
          &pvData,
          &pcbData) )
    return pvData != 0;
  return v0;
}
