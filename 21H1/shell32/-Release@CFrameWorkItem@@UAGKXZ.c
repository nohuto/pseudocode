/*
 * XREFs of ?Release@CFrameWorkItem@@UAGKXZ @ 0x698C2420
 * Callers:
 *     ?CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SGJABUSELECTION_DEVIRTUALIZATION_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BE94D6 (-CreateInstance@CPreviewThumbnailDevirtualizeSelectionWorkItem@@SGJABUSELECTION_DEVIRTUALIZATION.c)
 *     ?Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGKXZ @ 0x69BE9930 (-Release@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CFrameWorkItem::Release(CFrameWorkItem *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    (*(void (__thiscall **)(CFrameWorkItem *, int))(*(_DWORD *)this + 28))(this, 1);
  return v1;
}
