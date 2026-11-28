/*
 * XREFs of ?Create@MetadataLayout@@SGJPAPAVLayout@DirectUI@@@Z @ 0x698E254D
 * Callers:
 *     ?Create@CSaveDialogPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E2103 (-Create@CSaveDialogPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ?Create@CPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698E2363 (-Create@CPreviewMetadataInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ??0MetadataLayout@@QAE@XZ @ 0x698E2582 (--0MetadataLayout@@QAE@XZ.c)
 */

int __thiscall MetadataLayout::Create(MetadataLayout **this)
{
  HANDLE ProcessHeap; // eax
  MetadataLayout *v3; // eax
  MetadataLayout *v4; // esi
  SIZE_T v6; // [esp-4h] [ebp-Ch]

  LODWORD(v6) = 60;
  *this = 0;
  ProcessHeap = GetProcessHeap();
  v3 = (MetadataLayout *)HeapAlloc(ProcessHeap, 8u, v6);
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  MetadataLayout::MetadataLayout(v3);
  *this = v4;
  return 0;
}
