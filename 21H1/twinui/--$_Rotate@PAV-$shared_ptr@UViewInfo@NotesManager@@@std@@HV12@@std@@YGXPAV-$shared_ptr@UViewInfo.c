/*
 * XREFs of ??$_Rotate@PAV?$shared_ptr@UViewInfo@NotesManager@@@std@@HV12@@std@@YGXPAV?$shared_ptr@UViewInfo@NotesManager@@@0@00PAH0@Z @ 0x102DD24E
 * Callers:
 *     _lambda_db281b4827670d8f4c22f3d2e22b122e_::operator() @ 0x102E05B1 (_lambda_db281b4827670d8f4c22f3d2e22b122e_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Rotate<std::shared_ptr<NotesManager::ViewInfo> *,int,std::shared_ptr<NotesManager::ViewInfo>>(
        char *a1,
        int a2,
        char *a3,
        int a4,
        int a5)
{
  int v5; // edi
  int v6; // ecx
  int v7; // esi
  int v8; // ebx
  int v9; // eax
  char *v10; // ebx
  int v11; // eax
  char *v12; // edx
  char *v13; // ecx
  int *v14; // esi
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // [esp+Ch] [ebp-Ch]
  int *v20; // [esp+14h] [ebp-4h]

  v5 = (a2 - (int)a1) >> 3;
  v6 = (a3 - a1) >> 3;
  v7 = v6;
  if ( v5 )
  {
    v8 = v5;
    do
    {
      v9 = v7;
      v7 = v8;
      v8 = v9 % v8;
    }
    while ( v8 );
    v18 = v7;
    if ( v7 < v6 && v7 > 0 )
    {
      v10 = &a1[8 * v7];
      v11 = 8 * v5;
      do
      {
        v12 = &v10[v11];
        v13 = v10;
        v20 = (int *)v10;
        if ( &v10[v11] == a3 )
          v12 = a1;
        do
        {
          v14 = v20;
          v15 = *((_DWORD *)v13 + 1);
          v20 = (int *)v12;
          v14[1] = *((_DWORD *)v12 + 1);
          *((_DWORD *)v12 + 1) = v15;
          v16 = *v14;
          *v14 = *(_DWORD *)v12;
          *(_DWORD *)v12 = v16;
          v17 = (a3 - v12) >> 3;
          if ( v5 >= v17 )
          {
            v12 = &a1[8 * (v5 - v17)];
            v11 = 8 * v5;
          }
          else
          {
            v11 = 8 * v5;
            v12 += 8 * v5;
          }
          v13 = (char *)v20;
        }
        while ( v12 != v10 );
        v10 -= 8;
        --v18;
      }
      while ( v18 > 0 );
    }
  }
}
