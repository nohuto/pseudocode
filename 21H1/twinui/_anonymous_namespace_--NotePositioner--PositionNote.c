/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionNote @ 0x102E3E69
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z @ 0x102F3F0A (-_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x102E1952 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x102E3E17 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x102E40FF (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x102E414E (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x102E4193 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x102E41D8 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x102E421D (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 *     std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back @ 0x102FBCE8 (std--vector_enum__anonymous_namespace_--NotePositioner--PositionType_std--allocator__ea_102FBCE8.c)
 */

int __thiscall anonymous_namespace_::NotePositioner::PositionNote(int *this, _DWORD *a2)
{
  int v3; // eax
  void *v4; // ecx
  LONG NoteMinSize; // eax
  LONG v6; // esi
  int v7; // edx
  int v8; // ecx
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int *v13; // eax
  int v15; // [esp+50h] [ebp-44h] BYREF
  int v16; // [esp+54h] [ebp-40h] BYREF
  int v17; // [esp+58h] [ebp-3Ch] BYREF
  int v18; // [esp+5Ch] [ebp-38h] BYREF
  int v19; // [esp+60h] [ebp-34h] BYREF
  int v20; // [esp+64h] [ebp-30h] BYREF
  int v21; // [esp+68h] [ebp-2Ch] BYREF
  int v22; // [esp+6Ch] [ebp-28h] BYREF
  int v23; // [esp+70h] [ebp-24h] BYREF
  int v24; // [esp+74h] [ebp-20h] BYREF
  int v25; // [esp+78h] [ebp-1Ch] BYREF
  _DWORD v26[6]; // [esp+7Ch] [ebp-18h] BYREF

  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  a2[3] = 0;
  v3 = this[12] - this[10];
  v4 = (void *)this[18];
  *this = v3;
  this[1] = this[13] - this[11];
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(v4);
  v6 = *this;
  v8 = v7;
  if ( *this <= NoteMinSize )
    v6 = NoteMinSize;
  v9 = this[1];
  *this = v6;
  if ( v9 <= v8 )
    v9 = v8;
  v10 = this[7];
  v11 = this[6];
  this[10] = v11;
  this[12] = v6 + v11;
  v12 = v10 + v9;
  this[11] = v10;
  LOBYTE(v10) = *((_BYTE *)this + 56);
  this[13] = v12;
  this[1] = v9;
  v26[5] = 1;
  if ( (_BYTE)v10 )
  {
    v26[0] = 0;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(v26);
    v25 = 1;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(&v25);
    v24 = 3;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(&v24);
    v23 = 2;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(&v23);
    v22 = 5;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(&v22);
    v21 = 4;
    v13 = &v21;
  }
  else
  {
    v20 = 1;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(&v20);
    v19 = 0;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(&v19);
    v18 = 2;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(&v18);
    v17 = 3;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(&v17);
    v16 = 4;
    std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(&v16);
    v15 = 5;
    v13 = &v15;
  }
  std::vector_enum__anonymous_namespace_::NotePositioner::PositionType_std::allocator_enum__anonymous_namespace_::NotePositioner::PositionType___::push_back(v13);
  return -2147467259;
}
