/*
 * XREFs of sub_1802A24DC @ 0x1802A24DC
 * Callers:
 *     sub_1800AB930 @ 0x1800AB930 (sub_1800AB930.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800AB9E0 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1802A0EB0 @ 0x1802A0EB0 (sub_1802A0EB0.c)
 *     sub_1802A27C8 @ 0x1802A27C8 (sub_1802A27C8.c)
 *     sub_1802A2B20 @ 0x1802A2B20 (sub_1802A2B20.c)
 *     sub_1802A3950 @ 0x1802A3950 (sub_1802A3950.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802A24DC(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 152);
  if ( v2 )
  {
    result = UnregisterDeviceNotification(v2);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  return result;
}
