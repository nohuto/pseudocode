/*
 * XREFs of ?SupportsMediaPresenceNotifications@CMtPtLocal@@UAEHXZ @ 0x69B57ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 */

BOOL __thiscall CMtPtLocal::SupportsMediaPresenceNotifications(CMtPtLocal *this)
{
  int v1; // edx

  return CMtPtLocal::CanUseVolume(this) && (*(_BYTE *)(*(_DWORD *)(v1 + 556) + 20) & 1) != 0;
}
