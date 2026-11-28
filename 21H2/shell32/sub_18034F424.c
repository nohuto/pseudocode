/*
 * XREFs of sub_18034F424 @ 0x18034F424
 * Callers:
 *     sub_18034DE60 @ 0x18034DE60 (sub_18034DE60.c)
 *     sub_18034E6E0 @ 0x18034E6E0 (sub_18034E6E0.c)
 *     sub_18034EEF0 @ 0x18034EEF0 (sub_18034EEF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034F424(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  __int64 v5; // rdi
  __int64 v6; // r9
  _QWORD *i; // r10
  unsigned __int16 *v8; // rcx
  int v9; // ebx
  int v10; // edx

  v2 = -1;
  v3 = 0;
  if ( *(int *)(a1 + 24) > 0 )
  {
    v5 = *(int *)(a1 + 24);
    v6 = 0LL;
    for ( i = *(_QWORD **)(a1 + 16); ; ++i )
    {
      v8 = a2;
      do
      {
        v9 = *(unsigned __int16 *)((char *)v8 + *i - (_QWORD)a2);
        v10 = *v8 - v9;
        if ( v10 )
          break;
        ++v8;
      }
      while ( v9 );
      if ( !v10 )
        break;
      ++v3;
      if ( ++v6 >= v5 )
        return v2;
    }
    return v3;
  }
  return v2;
}
