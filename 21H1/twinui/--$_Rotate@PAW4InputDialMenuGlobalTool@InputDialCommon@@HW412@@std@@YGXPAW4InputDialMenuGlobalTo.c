/*
 * XREFs of ??$_Rotate@PAW4InputDialMenuGlobalTool@InputDialCommon@@HW412@@std@@YGXPAW4InputDialMenuGlobalTool@InputDialCommon@@00PAH0@Z @ 0x10296B50
 * Callers:
 *     ??$emplace@W4InputDialMenuGlobalTool@InputDialCommon@@@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x10297008 (--$emplace@W4InputDialMenuGlobalTool@InputDialCommon@@@-$vector@W4InputDialMenuGlobalTool@InputD.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,int,enum InputDialCommon::InputDialMenuGlobalTool>(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        int a5)
{
  int v5; // edi
  int v6; // esi
  int v7; // ecx
  int v8; // ebx
  int v9; // eax
  _DWORD *v10; // esi
  int v11; // eax
  _DWORD *v12; // edx
  int v13; // ebx
  _DWORD *v14; // ecx
  int v15; // ebx
  int v16; // [esp+Ch] [ebp-10h]
  int v17; // [esp+10h] [ebp-Ch]
  _DWORD *v18; // [esp+14h] [ebp-8h]

  v5 = (a2 - (int)a1) >> 2;
  v6 = a3 - a1;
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
    v17 = v7;
    if ( v7 < v6 && v7 > 0 )
    {
      v10 = &a1[v7];
      v11 = v5;
      do
      {
        v12 = &v10[v11];
        v18 = v10;
        if ( &v10[v11] == a3 )
          v12 = a1;
        v13 = *v10;
        v16 = *v10;
        do
        {
          v14 = v18;
          v18 = v12;
          *v14 = *v12;
          *v12 = v13;
          v15 = a3 - v12;
          if ( v5 >= v15 )
          {
            v12 = &a1[v5 - v15];
            v11 = v5;
          }
          else
          {
            v11 = v5;
            v12 += v5;
          }
          v13 = v16;
        }
        while ( v12 != v10 );
        --v10;
        --v17;
      }
      while ( v17 > 0 );
    }
  }
}
