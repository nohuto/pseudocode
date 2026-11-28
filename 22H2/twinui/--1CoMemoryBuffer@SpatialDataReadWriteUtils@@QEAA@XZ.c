/*
 * XREFs of ??1CoMemoryBuffer@SpatialDataReadWriteUtils@@QEAA@XZ @ 0x1802C916C
 * Callers:
 *     _NotesManager::NotesManager_::_1_::dtor$16 @ 0x1800F84C1 (_NotesManager--NotesManager_--_1_--dtor$16.c)
 *     _NotesManager::NotesManager_::_1_::dtor$17 @ 0x1800F84DA (_NotesManager--NotesManager_--_1_--dtor$17.c)
 *     _NotesManager::GetWindowSpatialData_::_1_::dtor$1 @ 0x1802CC5FE (_NotesManager--GetWindowSpatialData_--_1_--dtor$1.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$1 @ 0x1802CF6A6 (_NotesManager--SetNotesThumbnail_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SpatialDataReadWriteUtils::CoMemoryBuffer::~CoMemoryBuffer(
        SpatialDataReadWriteUtils::CoMemoryBuffer *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v2);
}
