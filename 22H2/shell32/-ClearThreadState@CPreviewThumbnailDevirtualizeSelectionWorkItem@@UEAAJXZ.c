/*
 * XREFs of ?ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18042A690
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::ClearThreadState(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  return 0LL;
}
