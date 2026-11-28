/*
 * XREFs of NtfsCheckRestartTable @ 0x1C01F9038
 * Callers:
 *     ReadRestartTable @ 0x1C023E0BC (ReadRestartTable.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckRestartTable(unsigned __int16 *a1, unsigned int a2, _DWORD *a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v6; // rcx
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  unsigned int v9; // r11d
  __int16 v10; // r14
  unsigned int v11; // ecx
  unsigned int v12; // esi
  __int64 v13; // rcx
  unsigned int *v14; // rcx

  v3 = *a1;
  if ( !(_WORD)v3
    || (unsigned int)v3 > a2
    || v3 + 24 > a2
    || (v6 = a1[1], ((unsigned __int64)a2 - 24) / (unsigned int)v3 < v6)
    || a1[2] > (unsigned __int16)v6 )
  {
    *a3 = 60;
    return 0;
  }
  v7 = *((_DWORD *)a1 + 4);
  v8 = v6;
  v9 = v3 * v6 + 24;
  v10 = a1[3] & 1;
  if ( v10 )
  {
    if ( v7 > (unsigned int)v6 || *((_DWORD *)a1 + 5) > (unsigned int)v6 )
    {
      *a3 = 61;
      return 0;
    }
  }
  else if ( v7 > v9 || (v11 = *((_DWORD *)a1 + 5), v11 > v9) || v7 - 1 <= 0x16 || v11 - 1 <= 0x16 )
  {
    *a3 = 62;
    return 0;
  }
  v12 = 0;
  if ( !v8 )
    goto LABEL_23;
  do
  {
    v13 = *(unsigned int *)((char *)a1 + v12 * (unsigned int)v3 + 24);
    if ( (unsigned int)(v13 - 1) <= 0xFFFFFFFD )
    {
      if ( v10 )
      {
        if ( (unsigned int)v13 > v8 )
        {
LABEL_18:
          *a3 = 63;
          return 0;
        }
      }
      else if ( (unsigned int)v13 > v9 || (unsigned int)v13 < 0x18 || (v13 - 24) % v3 )
      {
LABEL_33:
        *a3 = 64;
        return 0;
      }
    }
    ++v12;
  }
  while ( v12 < v8 );
LABEL_23:
  while ( v7 )
  {
    if ( v7 == -1 )
    {
      *a3 = 65;
      return 0;
    }
    if ( v10 )
    {
      if ( v7 > v8 )
        goto LABEL_18;
      v14 = (unsigned int *)((char *)a1 + (unsigned int)v3 * (v7 - 1) + 24);
    }
    else
    {
      if ( v7 > v9 || v7 < 0x18 || ((unsigned __int64)v7 - 24) % (unsigned int)v3 )
        goto LABEL_33;
      v14 = (unsigned int *)((char *)a1 + v7);
    }
    v7 = *v14;
  }
  return 1;
}
