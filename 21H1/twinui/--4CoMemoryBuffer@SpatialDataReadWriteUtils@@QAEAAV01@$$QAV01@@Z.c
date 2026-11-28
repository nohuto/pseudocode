/*
 * XREFs of ??4CoMemoryBuffer@SpatialDataReadWriteUtils@@QAEAAV01@$$QAV01@@Z @ 0x102E0417
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EAGJIPAE@Z @ 0x102E4980 (-SetNotesThumbnail@NotesManager@@EAGJIPAE@Z.c)
 *     ?Write@SpatialDataV1@SpatialDataReadWriteUtils@@QAEJAAVCoMemoryBuffer@2@@Z @ 0x102F0782 (-Write@SpatialDataV1@SpatialDataReadWriteUtils@@QAEJAAVCoMemoryBuffer@2@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall SpatialDataReadWriteUtils::CoMemoryBuffer::operator=(_DWORD *this, _DWORD *a2)
{
  int v3; // esi
  void *v4; // eax

  if ( this != a2 )
  {
    v3 = a2[1];
    a2[1] = 0;
    v4 = (void *)this[1];
    this[1] = 0;
    CoTaskMemFree(v4);
    this[1] = v3;
    *this = *a2;
    *a2 = 0;
  }
  return this;
}
