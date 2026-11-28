/*
 * XREFs of ?GetQuickLinkDisplayCountSetting@@YGKXZ @ 0x103DDE59
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037F275 (-_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall GetQuickLinkDisplayCountSetting()
{
  unsigned int result; // eax
  DWORD pcbData; // [esp+0h] [ebp-8h] BYREF
  unsigned int pvData; // [esp+4h] [ebp-4h] BYREF

  pvData = 5;
  pcbData = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_ShareContractHistoryCount",
         24,
         0,
         &pvData,
         &pcbData) )
  {
    return 5;
  }
  result = pvData;
  if ( pvData > 0x14 || !pvData )
    return 5;
  return result;
}
