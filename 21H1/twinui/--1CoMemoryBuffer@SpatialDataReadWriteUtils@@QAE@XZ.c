/*
 * XREFs of ??1CoMemoryBuffer@SpatialDataReadWriteUtils@@QAE@XZ @ 0x102DDA8B
 * Callers:
 *     ??0NotesManager@@QAE@XZ @ 0x10107ED9 (--0NotesManager@@QAE@XZ.c)
 *     ?GetWindowSpatialData@NotesManager@@EAGJIPAIPAPAE@Z @ 0x102E1E80 (-GetWindowSpatialData@NotesManager@@EAGJIPAIPAPAE@Z.c)
 *     ?SetNotesThumbnail@NotesManager@@EAGJIPAE@Z @ 0x102E4980 (-SetNotesThumbnail@NotesManager@@EAGJIPAE@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall SpatialDataReadWriteUtils::CoMemoryBuffer::~CoMemoryBuffer(
        SpatialDataReadWriteUtils::CoMemoryBuffer *this)
{
  void *v1; // eax

  v1 = (void *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = 0;
  CoTaskMemFree(v1);
}
