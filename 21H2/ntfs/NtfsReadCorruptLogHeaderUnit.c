/*
 * XREFs of NtfsReadCorruptLogHeaderUnit @ 0x1C0194574
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C0193EF4 (NtfsStartCorruptLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsReadCorruptLogHeaderUnit(int *a1, int a2, unsigned int a3, int **a4)
{
  int v4; // eax
  int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // r8

  v4 = *a1;
  if ( a2 == *a1 )
  {
    if ( v4 == 1682466390 || v4 == 1682469443 )
    {
      *a4 = a1;
      a4[1] = a1 + 4;
      v7 = a1[3];
      if ( v7 )
      {
        v8 = 20LL;
        if ( v7 != 2 )
          v8 = 16LL;
      }
      else
      {
        v8 = 16LL;
      }
      v9 = (unsigned int)a1[2];
      if ( (_DWORD)v9 == (_DWORD)v8 )
      {
        v10 = (unsigned int)a1[1];
        if ( v10 >= v8 + 40 && (unsigned int)v10 <= a3 )
        {
          a4[2] = (int *)((char *)a1 + v9);
          return 1;
        }
      }
    }
    else if ( v4 == 1716933460 || v4 == 1917014868 )
    {
      a4[1] = 0LL;
      a4[2] = 0LL;
      *a4 = a1;
      return 1;
    }
  }
  return 0;
}
