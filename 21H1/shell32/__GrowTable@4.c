/*
 * XREFs of __GrowTable@4 @ 0x69A10F6B
 * Callers:
 *     _LookupItemInHashTable@12 @ 0x69920630 (_LookupItemInHashTable@12.c)
 * Callees:
 *     __CalculateHashKey@8 @ 0x698B81B0 (__CalculateHashKey@8.c)
 *     __CreateHashTable@8 @ 0x699107D3 (__CreateHashTable@8.c)
 */

int *__thiscall _GrowTable(int **this)
{
  int *v1; // esi
  int *result; // eax
  int *v3; // ebx
  int v4; // edi
  unsigned __int16 **v5; // ebx
  unsigned __int16 *v6; // edi
  unsigned int v7; // eax
  unsigned __int16 *v8; // ecx
  int v9; // edx
  int *v11; // [esp+Ch] [ebp-10h]
  int *v12; // [esp+14h] [ebp-8h]
  int v13; // [esp+18h] [ebp-4h]

  v1 = *this;
  v11 = *this;
  result = _CreateHashTable(2 * **this - 1, (*this)[2]);
  v3 = result;
  v12 = result;
  if ( result )
  {
    v4 = 0;
    v13 = 0;
    if ( *v1 > 0 )
    {
      v5 = (unsigned __int16 **)(v1 + 4);
      do
      {
        if ( *v5 )
        {
          v6 = *v5;
          do
          {
            v7 = _CalculateHashKey(v6 + 4, 0);
            v8 = *(unsigned __int16 **)v6;
            v9 = v7 % *v12;
            *(_DWORD *)v6 = v12[v9 + 4];
            v12[v9 + 4] = (int)v6;
            v6 = v8;
            ++v12[1];
          }
          while ( v8 );
          v1 = v11;
          v4 = v13;
        }
        ++v4;
        ++v5;
        v13 = v4;
      }
      while ( v4 < *v1 );
      v3 = v12;
    }
    LocalFree(v1);
    result = (int *)this;
    *this = v3;
  }
  return result;
}
