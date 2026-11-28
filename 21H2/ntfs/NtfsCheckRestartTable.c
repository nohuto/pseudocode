/*
 * XREFs of NtfsCheckRestartTable @ 0x1C01FCAA8
 * Callers:
 *     ReadRestartTable @ 0x1C02426FC (ReadRestartTable.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckRestartTable(unsigned __int16 *a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v6; // r8
  unsigned __int16 v7; // r11
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  unsigned int v10; // r11d
  __int16 v11; // bp
  unsigned int v12; // ecx
  unsigned int v13; // esi
  __int64 v14; // rcx
  unsigned int *v15; // rcx

  v3 = *a1;
  if ( !(_WORD)v3
    || (unsigned int)v3 > a2
    || (v6 = a1[1], !(_WORD)v6)
    || (v7 = a1[2]) == 0
    || v3 + 24 > a2
    || ((unsigned __int64)a2 - 24) / *a1 < v6
    || v7 > (unsigned __int16)v6 )
  {
    *a3 = 60;
    return 0;
  }
  v8 = a1[1];
  v9 = *((_DWORD *)a1 + 4);
  v10 = v3 * v8 + 24;
  v11 = a1[3] & 1;
  if ( v11 )
  {
    if ( v9 > v8 || *((_DWORD *)a1 + 5) > v8 )
    {
      *a3 = 61;
      return 0;
    }
  }
  else if ( v9 > v10 || (v12 = *((_DWORD *)a1 + 5), v12 > v10) || v9 - 1 <= 0x16 || v12 - 1 <= 0x16 )
  {
    *a3 = 62;
    return 0;
  }
  v13 = 0;
  do
  {
    v14 = *(unsigned int *)((char *)a1 + v13 * (unsigned int)v3 + 24);
    if ( (unsigned int)(v14 - 1) <= 0xFFFFFFFD )
    {
      if ( v11 )
      {
        if ( (unsigned int)v14 > v8 )
        {
LABEL_20:
          *a3 = 63;
          return 0;
        }
      }
      else if ( (unsigned int)v14 > v10 || (unsigned int)v14 < 0x18 || (v14 - 24) % v3 )
      {
LABEL_36:
        *a3 = 64;
        return 0;
      }
    }
    ++v13;
  }
  while ( v13 < v8 );
  while ( v9 )
  {
    if ( v9 == -1 )
    {
      *a3 = 65;
      return 0;
    }
    if ( v11 )
    {
      if ( v9 > v8 )
        goto LABEL_20;
      v15 = (unsigned int *)((char *)a1 + (unsigned int)v3 * (v9 - 1) + 24);
    }
    else
    {
      if ( v9 > v10 || v9 < 0x18 || (unsigned int)v3 + v9 > v10 || ((unsigned __int64)v9 - 24) % (unsigned int)v3 )
        goto LABEL_36;
      v15 = (unsigned int *)((char *)a1 + v9);
    }
    v9 = *v15;
  }
  return 1;
}
