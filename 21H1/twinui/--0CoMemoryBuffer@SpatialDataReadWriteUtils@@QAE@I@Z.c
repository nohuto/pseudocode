/*
 * XREFs of ??0CoMemoryBuffer@SpatialDataReadWriteUtils@@QAE@I@Z @ 0x102DD670
 * Callers:
 *     ?GetNotesThumbnailForPenWorkspace@NotesManager@@EAGJPAIPAPAE@Z @ 0x102E19F0 (-GetNotesThumbnailForPenWorkspace@NotesManager@@EAGJPAIPAPAE@Z.c)
 *     ?SetNotesThumbnail@NotesManager@@EAGJIPAE@Z @ 0x102E4980 (-SetNotesThumbnail@NotesManager@@EAGJIPAE@Z.c)
 * Callees:
 *     <none>
 */

SpatialDataReadWriteUtils::CoMemoryBuffer *__thiscall SpatialDataReadWriteUtils::CoMemoryBuffer::CoMemoryBuffer(
        SpatialDataReadWriteUtils::CoMemoryBuffer *this,
        unsigned int cb)
{
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = cb;
  *(_DWORD *)this = cb;
  *((_DWORD *)this + 1) = CoTaskMemAlloc(v4);
  return this;
}
