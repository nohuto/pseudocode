/*
 * XREFs of FlGetAllGlobalParameters @ 0x1C019CB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlGetAllGlobalParameters(__int64 *a1)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // r10
  __int64 v5; // r9
  _WORD *v6; // r9

  v1 = *((_DWORD *)a1 + 8);
  v2 = 0LL;
  v3 = *a1;
  if ( v1 < 0 )
    return 3221225485LL;
  if ( v1 > 1 )
  {
    if ( v1 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v5 = a1[7];
  if ( v5 )
  {
    *(_DWORD *)v5 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 472LL);
    *(_BYTE *)(v5 + 4) = *(_BYTE *)(*(_QWORD *)(v3 + 40) + 376LL);
    *((_DWORD *)a1 + 16) = 8;
  }
  v6 = (_WORD *)a1[5];
  if ( v6 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v3 + 40) + 640LL) )
    {
      do
      {
        *((_BYTE *)v6 + v2) = *(_BYTE *)(v2 + *(_QWORD *)(v3 + 40) + 656);
        ++v2;
      }
      while ( v2 < 2 );
    }
    else
    {
      *v6 = 0;
    }
    *((_DWORD *)a1 + 12) = 2;
  }
  return 0LL;
}
