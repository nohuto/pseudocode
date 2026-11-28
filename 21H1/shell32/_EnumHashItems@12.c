/*
 * XREFs of _EnumHashItems@12 @ 0x69A10E64
 * Callers:
 *     _DestroyHashItemTableCallback@12 @ 0x6996AD37 (_DestroyHashItemTableCallback@12.c)
 * Callees:
 *     __DeleteHashItem@16 @ 0x69A10F2C (__DeleteHashItem@16.c)
 */

void __thiscall EnumHashItems(int **this, int a2)
{
  int v3; // ebx
  int *v4; // edi
  int ***v5; // eax
  int **v6; // ecx
  int *v7; // esi
  int ***v9; // [esp+10h] [ebp-8h]
  int v10; // [esp+14h] [ebp-4h]

  EnterCriticalSection(&g_csHashTable);
  v3 = 0;
  v10 = 0;
  if ( this )
    v4 = *this;
  else
    v4 = 0;
  if ( (v4 || dword_69D43B20 && (v4 = *(int **)dword_69D43B20) != 0) && *v4 > 0 )
  {
    v5 = (int ***)(v4 + 4);
    v9 = (int ***)(v4 + 4);
    do
    {
      v6 = *v5;
      if ( *v5 )
      {
        do
        {
          v7 = *v6;
          _DeleteHashItem(this, (unsigned int)(v6 + 2), *((unsigned __int16 *)v6 + 2), a2);
          v6 = (int **)v7;
        }
        while ( v7 );
        v3 = v10;
        v5 = v9;
      }
      ++v3;
      ++v5;
      v10 = v3;
      v9 = v5;
    }
    while ( v3 < *v4 );
  }
  LeaveCriticalSection(&g_csHashTable);
}
