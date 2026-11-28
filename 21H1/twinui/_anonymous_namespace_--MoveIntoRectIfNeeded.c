/*
 * XREFs of _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x102E3133
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x102E1BC0 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z @ 0x102F5F83 (-_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x102E45F8 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __fastcall anonymous_namespace_::MoveIntoRectIfNeeded(int *a1, int *a2, int *a3, int *a4)
{
  int v6; // ecx
  void *v8; // eax
  int v9; // edx
  int v10; // esi
  int v11; // eax
  int v12; // eax
  int v13; // esi
  int v14; // edx
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // [esp+0h] [ebp-30h]
  const char *v22; // [esp+4h] [ebp-2Ch]
  int v23; // [esp+8h] [ebp-28h]
  int v24; // [esp+Ch] [ebp-24h]
  int v25; // [esp+18h] [ebp-18h]
  int v26; // [esp+1Ch] [ebp-14h]
  int v27; // [esp+24h] [ebp-Ch]
  int v29; // [esp+2Ch] [ebp-4h]
  void *retaddr; // [esp+34h] [ebp+4h]

  v6 = a3[1];
  v27 = *a3;
  v24 = v6;
  if ( *a3 >= *a1 && *a3 + *a2 <= a1[2] && v6 >= a1[1] && v6 + a2[1] <= a1[3] )
    return 0;
  v29 = 10;
  v8 = (void *)anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( (int)v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v8,
      v21,
      v22,
      v23);
  v9 = a3[1];
  v10 = *a3 + *a2;
  v11 = v9 + a2[1];
  *a4 = *a3;
  a4[1] = v9;
  a4[2] = v10;
  a4[3] = v11;
  v12 = a1[3] - a1[1];
  v26 = a1[2] - *a1;
  v13 = v26 - 20;
  v25 = *a2;
  if ( *a2 < v26 - 20 )
    v13 = *a2;
  v14 = a2[1];
  v15 = v12 - 20;
  if ( v14 < v12 - 20 )
    v15 = a2[1];
  if ( v13 < 0 )
  {
    v13 = *a2;
    if ( v25 < v26 )
    {
      v12 = a1[3] - a1[1];
      v29 = (v26 - v25) / 2;
    }
    else
    {
      v13 = a1[2] - *a1;
      v29 = 0;
    }
  }
  if ( v15 >= 0 )
  {
    v16 = 10;
  }
  else
  {
    v15 = a2[1];
    if ( v14 >= v12 )
      v15 = v12;
    if ( v15 >= v12 )
      v16 = 0;
    else
      v16 = (v12 - v15) / 2;
  }
  if ( v27 <= *a1 )
  {
    *a4 = v29;
    a4[2] = v13 + v29;
  }
  v17 = a1[2];
  if ( v27 >= v17 || a4[2] >= v17 )
  {
    v18 = v17 - v13 - v29;
    *a4 = v18;
    a4[2] = v13 + v18;
  }
  if ( v24 <= a1[1] )
  {
    a4[1] = v16;
    a4[3] = v15 + v16;
  }
  v19 = a1[3];
  if ( v24 >= v19 || a4[3] >= v19 )
  {
    v20 = v19 - v15 - v16;
    a4[1] = v20;
    a4[3] = v15 + v20;
  }
  return 1;
}
