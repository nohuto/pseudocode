/*
 * XREFs of _anonymous_namespace_::NotePositioner::MoveWithinMonitor @ 0x102E368A
 * Callers:
 *     _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x102E0AE0 (_anonymous_namespace_--NotePositioner--FinalizeAndCheckPosition.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall anonymous_namespace_::NotePositioner::MoveWithinMonitor(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  int v3; // eax
  int v4; // edx
  int v5; // ebx
  int v7; // [esp+Ch] [ebp-10h]
  int v8; // [esp+10h] [ebp-Ch]
  int v9; // [esp+18h] [ebp-4h]

  v3 = this[4];
  v8 = this[2];
  v4 = this[5];
  v7 = this[3];
  v5 = a3[3] - a3[1];
  v9 = a3[2] - *a3;
  if ( v3 - v8 < v9 )
    v9 = v3 - this[2];
  if ( this[5] - v7 < v5 )
    v5 = this[5] - v7;
  *a2 = *a3;
  a2[1] = a3[1];
  a2[2] = a3[2];
  a2[3] = a3[3];
  if ( *a2 >= v3 || a2[2] >= v3 )
  {
    a2[2] = v3;
    *a2 = v3 - v9;
  }
  else if ( *a2 <= v8 )
  {
    *a2 = v8;
    a2[2] = v9 + v8;
  }
  if ( a2[1] >= v4 || a2[3] >= v4 )
  {
    a2[3] = v4;
    a2[1] = v4 - v5;
  }
  else if ( a2[1] <= v7 )
  {
    a2[1] = v7;
    a2[3] = v5 + v7;
  }
  return a2;
}
