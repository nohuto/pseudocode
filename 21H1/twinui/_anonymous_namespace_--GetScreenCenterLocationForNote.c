/*
 * XREFs of _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x102E1BC0
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x102E1952 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x102E3133 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 */

int __fastcall anonymous_namespace_::GetScreenCenterLocationForNote(void *a1, _DWORD *a2, LONG *a3, LONG *a4, int *a5)
{
  __int64 v5; // rax
  int v6; // ebx
  LONG v7; // edx
  LONG NoteMinSize; // ecx
  LONG v9; // eax
  LONG v10; // ecx
  int v11; // edx
  int v12; // eax
  int result; // eax
  int v14; // esi
  int v15; // edx
  int v16; // [esp+10h] [ebp-18h]
  int v17; // [esp+10h] [ebp-18h]
  _DWORD *v18; // [esp+14h] [ebp-14h]
  int v19; // [esp+18h] [ebp-10h] BYREF
  int v20; // [esp+1Ch] [ebp-Ch]
  int v21; // [esp+20h] [ebp-8h]
  int v22; // [esp+24h] [ebp-4h]

  v18 = a2 + 5;
  v16 = (a2[5] + a2[7]) / 2;
  v5 = a2[6] + a2[8];
  v6 = ((int)v5 - HIDWORD(v5)) >> 1;
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(a1);
  v9 = *a3;
  if ( *a3 <= NoteMinSize )
    v9 = NoteMinSize;
  v10 = a3[1];
  if ( v10 <= v7 )
    v10 = v7;
  *a4 = v9;
  a4[1] = v10;
  v11 = v16 - v9 / 2;
  v19 = v11;
  v17 = v6 - v10 / 2;
  a5[1] = v17;
  *a5 = v11;
  v12 = v11 + *a4;
  v20 = v17;
  v21 = v12;
  v22 = v17 + a4[1];
  result = anonymous_namespace_::MoveIntoRectIfNeeded(v18, a4, a5, &v19);
  if ( (_BYTE)result )
  {
    v14 = v19;
    v15 = v20;
    result = v22 - v20;
    *a4 = v21 - v19;
    a4[1] = result;
    *a5 = v14;
    a5[1] = v15;
  }
  return result;
}
