/*
 * XREFs of sub_18014E914 @ 0x18014E914
 * Callers:
 *     sub_18014EE28 @ 0x18014EE28 (sub_18014EE28.c)
 * Callees:
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@PEAX@2@@Z @ 0x18012C218 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXU_Mutex_count_pair@-A0xd833279a@@@std@@@.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@PEAX@2@@Z @ 0x18012C268 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXU_Mutex_count_pair@-A0xd833279a@@@std@@@.c)
 *     sub_18014AA38 @ 0x18014AA38 (sub_18014AA38.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@QEAXU_Mutex_count_pair@?A0xd833279a@@@std@@PEAX@2@PEAU32@@Z @ 0x18014ECC8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXU_Mutex_count_pair@-A0xd833279a@@@std@@@std@.c)
 */

__int64 __fastcall sub_18014E914(__int64 **a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r11
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rcx
  char v13; // dl
  bool i; // zf
  __int64 v15; // rdi
  _BYTE *v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rcx
  __int64 v20; // [rsp+38h] [rbp+10h] BYREF

  v20 = a2;
  sub_18014AA38(&v20);
  v5 = *(_QWORD *)(v4 + 16);
  if ( !*(_BYTE *)(*(_QWORD *)v4 + 25LL) )
  {
    if ( *(_BYTE *)(v5 + 25) )
    {
      v5 = *(_QWORD *)v4;
    }
    else
    {
      v6 = v20;
      v5 = *(_QWORD *)(v20 + 16);
      if ( v20 != v4 )
      {
        *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v20;
        *(_QWORD *)v6 = *(_QWORD *)v4;
        if ( v6 == *(_QWORD *)(v4 + 16) )
        {
          v7 = v6;
        }
        else
        {
          v7 = *(_QWORD *)(v6 + 8);
          if ( !*(_BYTE *)(v5 + 25) )
            *(_QWORD *)(v5 + 8) = v7;
          *(_QWORD *)v7 = v5;
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(v4 + 16);
          *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8LL) = v6;
        }
        if ( (*a1)[1] == v4 )
        {
          (*a1)[1] = v6;
        }
        else
        {
          v12 = *(__int64 **)(v4 + 8);
          if ( *v12 == v4 )
            *v12 = v6;
          else
            v12[2] = v6;
        }
        v13 = *(_BYTE *)(v6 + 24);
        *(_QWORD *)(v6 + 8) = *(_QWORD *)(v4 + 8);
        *(_BYTE *)(v6 + 24) = *(_BYTE *)(v4 + 24);
        *(_BYTE *)(v4 + 24) = v13;
        goto LABEL_35;
      }
    }
  }
  v7 = *(_QWORD *)(v4 + 8);
  if ( !*(_BYTE *)(v5 + 25) )
    *(_QWORD *)(v5 + 8) = v7;
  if ( (*a1)[1] == v4 )
  {
    (*a1)[1] = v5;
  }
  else if ( *(_QWORD *)v7 == v4 )
  {
    *(_QWORD *)v7 = v5;
  }
  else
  {
    *(_QWORD *)(v7 + 16) = v5;
  }
  v8 = *a1;
  if ( **a1 == v4 )
  {
    if ( *(_BYTE *)(v5 + 25) )
      v9 = v7;
    else
      v9 = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>::_Min(
             v5,
             v3,
             v8);
    *v8 = v9;
    v8 = *a1;
  }
  if ( v8[2] == v4 )
  {
    if ( *(_BYTE *)(v5 + 25) )
    {
      v10 = v7;
    }
    else
    {
      v11 = *(_QWORD *)(v5 + 16);
      v10 = v5;
      if ( !*(_BYTE *)(v11 + 25) )
      {
        do
        {
          v10 = v11;
          v11 = *(_QWORD *)(v11 + 16);
        }
        while ( !*(_BYTE *)(v11 + 25) );
        v8 = *a1;
      }
    }
    v8[2] = v10;
  }
LABEL_35:
  if ( *(_BYTE *)(v4 + 24) != 1 )
    goto LABEL_59;
  for ( i = v5 == (*a1)[1]; !i; i = v15 == (*a1)[1] )
  {
    v15 = v7;
    if ( *(_BYTE *)(v5 + 24) != 1 )
      break;
    v16 = *(_BYTE **)v7;
    if ( v5 == *(_QWORD *)v7 )
    {
      v16 = *(_BYTE **)(v7 + 16);
      if ( !v16[24] )
      {
        v16[24] = 1;
        *(_BYTE *)(v7 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>::_Lrotate(
          (__int64)a1,
          v7);
        v16 = *(_BYTE **)(v7 + 16);
      }
      if ( !v16[25] )
      {
        if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) == 1 )
          {
            *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
            v16[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>::_Rrotate(
              (__int64)a1,
              v16);
            v16 = *(_BYTE **)(v7 + 16);
          }
          v16[24] = *(_BYTE *)(v7 + 24);
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*((_QWORD *)v16 + 2) + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>::_Lrotate(
            (__int64)a1,
            v7);
          break;
        }
LABEL_53:
        v16[24] = 0;
      }
    }
    else
    {
      if ( !v16[24] )
      {
        v16[24] = 1;
        *(_BYTE *)(v7 + 24) = 0;
        std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>::_Rrotate(
          (__int64)a1,
          (_QWORD *)v7);
        v16 = *(_BYTE **)v7;
      }
      if ( !v16[25] )
      {
        v17 = *((_QWORD *)v16 + 2);
        if ( *(_BYTE *)(v17 + 24) != 1 || *(_BYTE *)(*(_QWORD *)v16 + 24LL) != 1 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v16 + 24LL) == 1 )
          {
            *(_BYTE *)(v17 + 24) = 1;
            v16[24] = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>::_Lrotate(
              (__int64)a1,
              (__int64)v16);
            v16 = *(_BYTE **)v7;
          }
          v16[24] = *(_BYTE *)(v7 + 24);
          *(_BYTE *)(v7 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)v16 + 24LL) = 1;
          std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>::_Rrotate(
            (__int64)a1,
            (_QWORD *)v7);
          break;
        }
        goto LABEL_53;
      }
    }
    v5 = v15;
    v7 = *(_QWORD *)(v7 + 8);
  }
  *(_BYTE *)(v5 + 24) = 1;
LABEL_59:
  v18 = a1[1];
  if ( v18 )
    a1[1] = (__int64 *)((char *)v18 - 1);
  return v4;
}
