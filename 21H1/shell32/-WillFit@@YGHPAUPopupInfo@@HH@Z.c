/*
 * XREFs of ?WillFit@@YGHPAUPopupInfo@@HH@Z @ 0x69CD1D21
 * Callers:
 *     ?_GetPopupWindowPosition@CMenuDeskBar@@MAEXPAUtagRECT@@00PAUtagSIZE@@I@Z @ 0x69CD20D0 (-_GetPopupWindowPosition@CMenuDeskBar@@MAEXPAUtagRECT@@00PAUtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge WillFit@<eax>(int a1@<edx>, _DWORD *a2@<ecx>, struct PopupInfo *a3, int a4, int a5)
{
  int *v5; // esi
  int v6; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edi
  int v12; // ebx
  int v13; // edx
  int v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  int v20; // edx
  int v21; // ebx
  int *v22; // edi
  int v23; // eax
  int v24; // edx
  int v25; // ecx

  v5 = (int *)a2[11];
  v6 = 0;
  a2[10] = 0;
  if ( !a1 )
  {
    v20 = a2[9];
    v21 = a2[1];
    a2[10] = v20 - v21;
    if ( a3 && v20 - v21 >= 0 )
    {
      v20 = v21 - 2;
      a2[9] = v21 - 2;
    }
    if ( v20 > v21 )
      return v6;
    v19 = *(_DWORD *)(a2[12] + 4) - v20;
LABEL_24:
    v5[1] = v19;
    v22 = (int *)a2[13];
    v23 = *v5;
    if ( *v5 <= *v22 )
      v23 = *v22;
    v24 = a2[8];
    *v5 = v23;
    v25 = v22[2];
    if ( v24 + v23 >= v25 )
      *v5 = v25 - v24 - 1;
    return 1;
  }
  v7 = a1 - 1;
  if ( !v7 )
  {
    v17 = a2[9];
    v18 = a2[3];
    a2[10] = v17 - v18;
    if ( a3 && v17 - v18 >= 0 )
    {
      v17 = v18 - 2;
      a2[9] = v18 - 2;
    }
    if ( v17 > v18 )
      return v6;
    v19 = *(_DWORD *)(a2[12] + 12);
    goto LABEL_24;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 == 1 && (a2[8] <= a2[2] || a3) )
    {
      v9 = *(_DWORD *)(a2[12] + 8) - a2[4];
LABEL_11:
      *v5 = v9;
      v11 = a2[12];
      v12 = a2[5];
      v13 = a2[9];
      v14 = a2[13];
      v15 = *(_DWORD *)(v11 + 4) - v12;
      v5[1] = v15;
      if ( v13 + v15 >= *(_DWORD *)(v14 + 12) )
      {
        v16 = v12 + *(_DWORD *)(v11 + 12) - v13;
        v5[1] = v16;
        if ( v16 < *(_DWORD *)(v14 + 4) )
          v5[1] = *(_DWORD *)(v14 + 12) - v13 - 1;
      }
      return 1;
    }
  }
  else
  {
    v10 = a2[8];
    if ( v10 <= *a2 || a3 )
    {
      v9 = *(_DWORD *)a2[12] + ~v10;
      goto LABEL_11;
    }
  }
  return v6;
}
