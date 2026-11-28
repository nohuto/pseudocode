/*
 * XREFs of _WPP_SF_qddd@32 @ 0x10380572
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037F275 (-_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall WPP_SF_qddd(void *this, int a2, int a3, char a4, char a5, char a6, char a7)
{
  return _EtwTraceMessage(a2, a3, 43, &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids, this, &a4);
}
