/*
 * XREFs of ?_IsOverWrite@CCDBurnFolder@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69B5F03B
 * Callers:
 *     ?_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z @ 0x69B5EF88 (-_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 */

BOOL __thiscall CCDBurnFolder::_IsOverWrite(CCDBurnFolder *this, const struct _ITEMID_CHILD *a2)
{
  unsigned int v2; // esi
  unsigned int v4; // edi
  unsigned __int16 v6; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v6 = 0;
  v4 = 0;
  do
  {
    if ( CMergedFolder::_GetSubPidl(this, a2, v4, 0, &v6, 0, 0) < 0 )
      break;
    if ( (v6 & 1) == 0 )
      ++v2;
    ++v4;
  }
  while ( v2 < 2 );
  return v2 > 1;
}
