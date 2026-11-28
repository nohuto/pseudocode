/*
 * XREFs of DeleteNodeFromTree @ 0x1C0018F98
 * Callers:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C0018F74 (FsLibRemoveElementGenericTableAvlEx.c)
 * Callees:
 *     PromoteNode @ 0x1C0002978 (PromoteNode.c)
 */

__int64 *__fastcall DeleteNodeFromTree(__int64 a1, __int64 a2)
{
  __int64 **v2; // rax
  __int64 **v5; // r9
  __int64 *result; // rax
  char v7; // dl
  __int64 v8; // rcx
  __int64 **v9; // r8
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 *v12; // r11
  int v13; // r10d
  bool v14; // zf
  __int64 v15; // rbx
  int v16; // esi
  char v17; // r10
  __int64 **i; // rax
  __int64 *v19; // rcx
  __int64 ***v20; // rax
  __int64 v21; // r11
  __int64 **v22; // rcx
  __int64 **v23; // rcx
  __int64 v24; // rcx
  char v25; // r10

  v2 = *(__int64 ***)(a2 + 8);
  if ( v2 && (v5 = *(__int64 ***)(a2 + 16)) != 0LL )
  {
    if ( *(char *)(a2 + 24) < 0 )
    {
      do
      {
        v5 = v2;
        v2 = (__int64 **)v2[2];
      }
      while ( v2 );
    }
    else
    {
      for ( i = (__int64 **)v5[1]; i; i = (__int64 **)i[1] )
        v5 = i;
    }
  }
  else
  {
    v5 = (__int64 **)a2;
  }
  result = *v5;
  v7 = -1;
  v8 = (__int64)v5[1];
  v9 = (__int64 **)(*v5)[1];
  if ( v8 )
  {
    if ( v9 == v5 )
    {
      result[1] = v8;
    }
    else
    {
      result[2] = v8;
      v7 = 1;
    }
    v11 = v5[1];
  }
  else
  {
    v10 = (__int64)v5[2];
    if ( v9 == v5 )
    {
      result[1] = v10;
    }
    else
    {
      result[2] = v10;
      v7 = 1;
    }
    v11 = v5[2];
    if ( !v11 )
      goto LABEL_7;
  }
  result = *v5;
  *v11 = (__int64)*v5;
LABEL_7:
  *(_BYTE *)(a1 + 24) = 0;
  v12 = *v5;
  while ( 1 )
  {
    v13 = *((char *)v12 + 24);
    if ( *((_BYTE *)v12 + 24) != v7 )
      break;
    *((_BYTE *)v12 + 24) = 0;
LABEL_14:
    result = (__int64 *)*v12;
    v7 = 1;
    v14 = *(_QWORD *)(*v12 + 16) == (_QWORD)v12;
    v12 = (__int64 *)*v12;
    if ( !v14 )
      v7 = -1;
  }
  if ( !(_BYTE)v13 )
  {
    *((_BYTE *)v12 + 24) = -v7;
    goto LABEL_11;
  }
  if ( (_BYTE)v13 == 1 )
    v15 = v12[2];
  else
    v15 = v12[1];
  if ( *(_BYTE *)(v15 + 24) == (_BYTE)v13 )
  {
    PromoteNode((__int64 **)v15);
    *(_BYTE *)(v15 + 24) = 0;
    *(_BYTE *)(v21 + 24) = 0;
LABEL_41:
    v12 = *(__int64 **)v21;
    goto LABEL_14;
  }
  v16 = -v13;
  if ( *(char *)(v15 + 24) == -v13 )
  {
    if ( (_BYTE)v13 == 1 )
      v22 = *(__int64 ***)(v15 + 8);
    else
      v22 = *(__int64 ***)(v15 + 16);
    PromoteNode(v22);
    PromoteNode(v23);
    *(_BYTE *)(v21 + 24) = 0;
    *(_BYTE *)(v15 + 24) = 0;
    if ( *(_BYTE *)(v24 + 24) == v25 )
    {
      *(_BYTE *)(v21 + 24) = -v25;
    }
    else if ( *(char *)(v24 + 24) == v16 )
    {
      *(_BYTE *)(v15 + 24) = v25;
    }
    *(_BYTE *)(v24 + 24) = 0;
    goto LABEL_41;
  }
  result = PromoteNode((__int64 **)v15);
  *(_BYTE *)(v15 + 24) = -v17;
LABEL_11:
  if ( (__int64 **)a2 != v5 )
  {
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *((_OWORD *)v5 + 1) = *(_OWORD *)(a2 + 16);
    v19 = *v5;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
      v19[1] = (__int64)v5;
    else
      v19[2] = (__int64)v5;
    v20 = (__int64 ***)v5[1];
    if ( v20 )
      *v20 = v5;
    result = v5[2];
    if ( result )
      *result = (__int64)v5;
  }
  return result;
}
