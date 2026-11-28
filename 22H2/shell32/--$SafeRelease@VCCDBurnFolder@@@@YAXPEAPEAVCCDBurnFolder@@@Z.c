/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18037B210
 * Callers:
 *     ??_GCCDBurnFolderPropertyStore@@AEAAPEAXI@Z @ 0x18037B6BC (--_GCCDBurnFolderPropertyStore@@AEAAPEAXI@Z.c)
 *     ??_GCCDBurnFolderPropertyStoreFactory@@AEAAPEAXI@Z @ 0x18037B714 (--_GCCDBurnFolderPropertyStoreFactory@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x18037C7B0 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

int __fastcall SafeRelease<CCDBurnFolder>(CMergedFolder **a1)
{
  CMergedFolder *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CMergedFolder::Release(v1);
  return (int)v1;
}
