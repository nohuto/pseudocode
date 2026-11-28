/*
 * XREFs of ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x1802A60D4
 * Callers:
 *     ??1CBandWorkArea@@MEAA@XZ @ 0x1802A5EF0 (--1CBandWorkArea@@MEAA@XZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1804007B0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x180400894 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800858F0 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<enum ZBID>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
