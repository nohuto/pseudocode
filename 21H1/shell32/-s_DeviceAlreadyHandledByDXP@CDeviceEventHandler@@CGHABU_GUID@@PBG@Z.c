/*
 * XREFs of ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CGHABU_GUID@@PBG@Z @ 0x69ACFD9A
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z @ 0x69ACFB9F (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CGJABU_GUID@@PBGHPAH2PAPAG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CGJABU_GUID@@PBG@Z @ 0x69ACFB45 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CGJABU_GUID@@PBG@Z.c)
 */

int __fastcall CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(_DWORD *a1, unsigned __int16 *a2)
{
  int v2; // esi
  unsigned int v3; // edi
  int v4; // ebx
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  const struct _GUID *v7; // [esp+4h] [ebp-10h]

  v2 = 0;
  CCritSecDelayInitBase::Enter(&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = 0;
  v4 = 0;
  do
  {
    if ( v3 >= dword_69D454F0 )
      break;
    if ( IsEqualGUID(v6, v7) )
    {
      v2 = 1;
      CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a1, a2);
    }
    ++v3;
    v4 += 536;
  }
  while ( !v2 );
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v2;
}
