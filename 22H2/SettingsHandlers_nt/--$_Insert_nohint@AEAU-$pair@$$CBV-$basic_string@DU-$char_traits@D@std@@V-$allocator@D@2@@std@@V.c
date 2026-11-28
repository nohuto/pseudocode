/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180217AA0
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@@Z @ 0x180217CBC (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@1@Z @ 0x1802177D0 (--$_Insert_at@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x18022A79F (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Insert_nohint<std::pair<std::string const,std::string> &,std::_Tree_node<std::pair<std::string const,std::string>,void *> *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        _QWORD *Block)
{
  _QWORD *v7; // r13
  __int64 **v8; // rax
  __int64 *v9; // rdi
  __int64 *v10; // rbx
  unsigned int v11; // esi
  size_t v12; // r13
  const void *v13; // rdx
  const void *v14; // rcx
  size_t v15; // r12
  size_t v16; // r8
  unsigned int v17; // esi
  __int64 *v18; // rbx
  __int64 v19; // rcx
  __int64 result; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  __int64 *v23; // rcx
  const void *v24; // rdx
  const void *v25; // rcx
  size_t v26; // r12
  size_t v27; // r15
  size_t v28; // r8
  int v29; // eax
  void *v30; // rsi
  int v31; // [rsp+20h] [rbp-48h]
  __int64 **v32; // [rsp+30h] [rbp-38h]
  _QWORD *v33; // [rsp+70h] [rbp+8h] BYREF

  v33 = a1;
  v7 = a1;
  v8 = (__int64 **)*a1;
  v32 = (__int64 **)*a1;
  v9 = (__int64 *)*a1;
  v10 = *(__int64 **)(*a1 + 8LL);
  LOBYTE(v11) = 1;
  if ( !*((_BYTE *)v10 + 25) )
  {
    v12 = (size_t)a4[2];
    do
    {
      v9 = v10;
      v13 = v10 + 4;
      if ( (unsigned __int64)v10[7] >= 0x10 )
        v13 = (const void *)v10[4];
      v14 = a4;
      if ( (unsigned __int64)a4[3] >= 0x10 )
        v14 = *a4;
      v15 = v10[6];
      v16 = v12;
      if ( v15 < v12 )
        v16 = v10[6];
      v17 = memcmp_0(v14, v13, v16);
      if ( !v17 )
      {
        if ( v12 >= v15 )
          v17 = v12 > v15;
        else
          v17 = -1;
      }
      v11 = v17 >> 31;
      if ( (_BYTE)v11 )
        v10 = (__int64 *)*v10;
      else
        v10 = (__int64 *)v10[2];
    }
    while ( !*((_BYTE *)v10 + 25) );
    v8 = v32;
    v7 = v33;
  }
  try
  {
    v18 = v9;
    if ( (_BYTE)v11 )
    {
      if ( v9 == *v8 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Insert_at<std::pair<std::string const,std::string> &,std::_Tree_node<std::pair<std::string const,std::string>,void *> *>(
                           v7,
                           &v33,
                           1,
                           v9,
                           v31,
                           Block);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v18 = (__int64 *)v9[2];
      }
      else
      {
        v21 = (__int64 *)*v9;
        if ( *(_BYTE *)(*v9 + 25) )
        {
          v22 = (__int64 *)v9[1];
          if ( !*((_BYTE *)v22 + 25) )
          {
            v23 = v9;
            do
            {
              if ( v23 != (__int64 *)*v22 )
                break;
              v18 = v22;
              v22 = (__int64 *)v22[1];
              v23 = v18;
            }
            while ( !*((_BYTE *)v22 + 25) );
          }
          if ( !*((_BYTE *)v18 + 25) )
            v18 = v22;
        }
        else
        {
          do
          {
            v18 = v21;
            v21 = (__int64 *)v21[2];
          }
          while ( !*((_BYTE *)v21 + 25) );
        }
      }
    }
    v24 = a4;
    if ( (unsigned __int64)a4[3] >= 0x10 )
      v24 = *a4;
    v25 = v18 + 4;
    if ( (unsigned __int64)v18[7] >= 0x10 )
      v25 = (const void *)v18[4];
    v26 = (size_t)a4[2];
    v27 = v18[6];
    v28 = v27;
    if ( v26 < v27 )
      v28 = v26;
    v29 = memcmp_0(v25, v24, v28);
    if ( !v29 )
    {
      if ( v27 >= v26 )
        v29 = v27 > v26;
      else
        v29 = -1;
    }
    if ( v29 >= 0 )
    {
      v30 = Block;
      std::string::~string((__int64)(Block + 8));
      std::string::~string((__int64)v30 + 32);
      operator delete(v30);
      *(_QWORD *)a2 = v18;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Insert_at<std::pair<std::string const,std::string> &,std::_Tree_node<std::pair<std::string const,std::string>,void *> *>(
                         v7,
                         &v33,
                         v11,
                         v9,
                         v31,
                         Block);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Destroy_if_node(
      v19,
      Block);
    throw;
  }
  return result;
}
