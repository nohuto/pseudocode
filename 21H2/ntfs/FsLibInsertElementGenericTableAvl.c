/*
 * XREFs of FsLibInsertElementGenericTableAvl @ 0x1C000BB90
 * Callers:
 *     NtfsInsertPrefix @ 0x1C0102490 (NtfsInsertPrefix.c)
 * Callees:
 *     PromoteNode @ 0x1C000BD68 (PromoteNode.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall FsLibInsertElementGenericTableAvl(__int64 a1, __int64 a2, _QWORD *a3, bool *a4)
{
  __int64 *i; // rbx
  int v8; // eax
  int v9; // r10d
  _QWORD *v10; // rdx
  __int64 *j; // rcx
  char v12; // al
  int v13; // r9d
  __int64 v15; // r11
  __int64 v16; // r11
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  char v23; // r9
  __int64 v24; // r11
  char v25; // r9
  __int64 v26; // r11

  i = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    for ( i = *(__int64 **)(a1 + 16); ; i = (__int64 *)i[2] )
    {
      while ( 1 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64 *))NtfsLcbTableTypeCaseSensitive[0])(a1, a3, i);
        if ( v8 )
          break;
        if ( !i[1] )
        {
          v9 = 2;
          goto LABEL_10;
        }
        i = (__int64 *)i[1];
      }
      if ( v8 != 1 )
        break;
      if ( !i[2] )
      {
        v9 = 3;
        goto LABEL_10;
      }
    }
    v9 = 1;
    a3 = i;
  }
  else
  {
    v9 = 0;
LABEL_10:
    ++*(_DWORD *)(a1 + 32);
    a3[1] = 0LL;
    a3[2] = 0LL;
    a3[3] = 0LL;
    if ( v9 )
    {
      v10 = a3;
      if ( v9 == 2 )
        i[1] = (__int64)a3;
      else
        i[2] = (__int64)a3;
      *a3 = i;
      *(_BYTE *)(a1 + 24) = -1;
      for ( j = (__int64 *)*a3; ; i = j )
      {
        v12 = -1;
        v13 = *((char *)i + 24);
        if ( (_QWORD *)j[1] != v10 )
          v12 = 1;
        if ( (_BYTE)v13 )
          break;
        j = (__int64 *)*i;
        v10 = i;
        *((_BYTE *)i + 24) = v12;
      }
      if ( (_BYTE)v13 == v12 )
      {
        if ( (_BYTE)v13 == 1 )
          v15 = i[2];
        else
          v15 = i[1];
        if ( *(_BYTE *)(v15 + 24) == (_BYTE)v13 )
        {
          PromoteNode(v15, v10, 1LL);
          *(_BYTE *)(v16 + 24) = 0;
          *((_BYTE *)i + 24) = 0;
        }
        else
        {
          v17 = -v13;
          if ( *(char *)(v15 + 24) == -v13 )
          {
            if ( (_BYTE)v13 == 1 )
              v18 = *(_QWORD *)(v15 + 8);
            else
              v18 = *(_QWORD *)(v15 + 16);
            PromoteNode(v18, v10, 1LL);
            PromoteNode(v20, v19, v21);
            *((_BYTE *)i + 24) = 0;
            *(_BYTE *)(v24 + 24) = 0;
            if ( *(_BYTE *)(v22 + 24) == v23 )
            {
              *((_BYTE *)i + 24) = -v23;
              *(_BYTE *)(v22 + 24) = 0;
            }
            else
            {
              if ( *(char *)(v22 + 24) == v17 )
                *(_BYTE *)(v24 + 24) = v23;
              *(_BYTE *)(v22 + 24) = 0;
            }
          }
          else
          {
            PromoteNode(v15, v10, 1LL);
            *(_BYTE *)(v26 + 24) = -v25;
          }
        }
      }
      else
      {
        *((_BYTE *)i + 24) = 0;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 16) = a3;
      *a3 = a1;
    }
  }
  if ( a4 )
    *a4 = v9 != 1;
  return a3;
}
