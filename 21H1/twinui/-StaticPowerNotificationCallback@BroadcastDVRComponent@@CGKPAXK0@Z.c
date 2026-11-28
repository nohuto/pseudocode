/*
 * XREFs of ?StaticPowerNotificationCallback@BroadcastDVRComponent@@CGKPAXK0@Z @ 0x100F48A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?PowerNotificationCallback@BroadcastDVRComponent@@AAEXK@Z @ 0x100F48D1 (-PowerNotificationCallback@BroadcastDVRComponent@@AAEXK@Z.c)
 */

unsigned int __stdcall BroadcastDVRComponent::StaticPowerNotificationCallback(
        BroadcastDVRComponent *a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  const struct _GUID *v4; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( a3 && IsEqualGUID(v4, savedregs) )
    BroadcastDVRComponent::PowerNotificationCallback(a1, a3[20]);
  return 0;
}
