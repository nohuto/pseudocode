/*
 * XREFs of ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@@std@@QEAAAEAV?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800CB410
 * Callers:
 *     ?PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@1@Z @ 0x1800CBA28 (-PopulateCache@UserIdentityCache@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_string@.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@1@@Z @ 0x1800CB584 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1800CB584.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800CB81C (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_traits_ea_1800CB81C.c)
 */

char *__fastcall std::map<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>::operator[](
        char **a1,
        char *a2)
{
  char *v2; // rbx
  char *v5; // rax
  char *v6; // rcx
  char *v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r10
  int v10; // r9d
  signed __int64 v11; // rcx
  _QWORD *v12; // rax
  unsigned __int64 v13; // r11
  char *v14; // r9
  unsigned __int64 v15; // r10
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // r9
  bool v19; // sf
  bool v20; // sf
  char *v21; // rdx
  __int64 v22; // rax
  char *v24; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = (char *)*((_QWORD *)*a1 + 1);
  while ( !v5[25] )
  {
    v6 = v5 + 32;
    v7 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v7 = *(char **)a2;
    v8 = *((_QWORD *)v5 + 6);
    if ( *((_QWORD *)v5 + 7) >= 8uLL )
      v6 = *(char **)v6;
    v9 = *((_QWORD *)a2 + 2);
    if ( v9 >= v8 )
      v9 = *((_QWORD *)v5 + 6);
    v10 = 0;
    if ( v9 )
    {
      v11 = v6 - v7;
      while ( 1 )
      {
        if ( *(_WORD *)&v7[v11] < *(_WORD *)v7 )
        {
          v10 = -1;
          goto LABEL_29;
        }
        if ( *(_WORD *)&v7[v11] > *(_WORD *)v7 )
          break;
        if ( v9 == 1 )
          goto LABEL_29;
        --v9;
        v7 += 2;
      }
      v10 = 1;
    }
LABEL_29:
    v19 = v10 < 0;
    if ( v10 )
      goto LABEL_30;
    if ( v8 > *((_QWORD *)a2 + 2) )
    {
LABEL_31:
      v2 = v5;
      v5 = *(char **)v5;
    }
    else
    {
      if ( v8 < *((_QWORD *)a2 + 2) )
        goto LABEL_42;
      v19 = 0;
LABEL_30:
      if ( !v19 )
        goto LABEL_31;
LABEL_42:
      v5 = (char *)*((_QWORD *)v5 + 2);
    }
  }
  if ( v2 == *a1 )
    goto LABEL_35;
  v12 = v2 + 32;
  v13 = *((_QWORD *)v2 + 6);
  if ( *((_QWORD *)v2 + 7) >= 8uLL )
    v12 = (_QWORD *)*v12;
  v14 = a2;
  v15 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v14 = *(char **)a2;
  v16 = *((_QWORD *)v2 + 6);
  if ( v13 >= v15 )
    v16 = *((_QWORD *)a2 + 2);
  v17 = 0;
  if ( v16 )
  {
    v18 = v14 - (char *)v12;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v12 + v18) < *(_WORD *)v12 )
      {
        v17 = -1;
        goto LABEL_33;
      }
      if ( *(_WORD *)((char *)v12 + v18) > *(_WORD *)v12 )
        break;
      if ( v16 == 1 )
        goto LABEL_33;
      --v16;
      v12 = (_QWORD *)((char *)v12 + 2);
    }
    v17 = 1;
  }
LABEL_33:
  v20 = v17 < 0;
  if ( v17 )
  {
LABEL_34:
    if ( v20 )
      goto LABEL_35;
  }
  else if ( v15 <= v13 )
  {
    if ( v15 >= v13 )
    {
      v20 = 0;
      goto LABEL_34;
    }
LABEL_35:
    v21 = *a1;
    v24 = a2;
    v22 = std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *>>,std::piecewise_construct_t const &,std::tuple<std::wstring const &>,std::tuple<>>(
            a1,
            v21,
            a2,
            &v24);
    std::_Tree<std::_Tmap_traits<std::wstring,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>,0>>::_Insert_hint<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>> &,std::_Tree_node<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>,void *> *>(
      (_DWORD)a1,
      (unsigned int)&v24,
      (_DWORD)v2,
      v22 + 32,
      v22);
    v2 = v24;
  }
  return v2 + 64;
}
