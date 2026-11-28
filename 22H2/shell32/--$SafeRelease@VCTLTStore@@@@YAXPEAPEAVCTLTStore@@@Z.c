/*
 * XREFs of ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x1802B9694
 * Callers:
 *     ??_GCComposeCallback@@AEAAPEAXI@Z @ 0x1802B96DC (--_GCComposeCallback@@AEAAPEAXI@Z.c)
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x1802B97F4 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x1802BB200 (-Release@CTLTStore@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CTLTStore>(CTLTStore **a1)
{
  CTLTStore *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CTLTStore::Release(v1);
  return (int)v1;
}
