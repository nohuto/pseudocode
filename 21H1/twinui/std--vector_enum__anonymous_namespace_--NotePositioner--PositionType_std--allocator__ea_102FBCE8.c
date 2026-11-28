/*
 * XREFs of std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back @ 0x102FBCE8
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x102E3E69 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve @ 0x102F7563 (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator_enum__anonym.c)
 */

int __thiscall std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(
        int *this,
        int *a2)
{
  int *v3; // ecx
  int v5; // eax
  int v6; // edi
  int result; // eax

  v3 = (int *)this[1];
  if ( a2 < v3 && *this <= (unsigned int)a2 )
  {
    v5 = *this;
    v6 = ((int)a2 - *this) >> 2;
    if ( v3 == (int *)this[2] )
    {
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve(
        this,
        (int)v3);
      v5 = *this;
      v3 = (int *)this[1];
    }
    result = *(_DWORD *)(v5 + 4 * v6);
  }
  else
  {
    if ( v3 == (int *)this[2] )
    {
      std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::_Reserve(
        this,
        (int)v3);
      v3 = (int *)this[1];
    }
    result = *a2;
  }
  *v3 = result;
  this[1] += 4;
  return result;
}
