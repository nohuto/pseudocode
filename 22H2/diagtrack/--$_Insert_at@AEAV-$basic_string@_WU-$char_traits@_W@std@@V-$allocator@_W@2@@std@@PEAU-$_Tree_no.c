/*
 * XREFs of ??$_Insert_at@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@1@Z @ 0x1800B5400
 * Callers:
 *     ??$_Insert_hint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@1@V21@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x1801535A0 (--$_Insert_hint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAU-$_Tree_.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180153804 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_180153804.c)
 * Callees:
 *     ??_G?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAPEAXI@Z @ 0x1800B6248 (--_G-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAPEAXI@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::_Insert_at<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
        _QWORD *a1,
        _QWORD *a2,
        char a3,
        _QWORD *a4,
        int a5,
        char *a6)
{
  unsigned __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  _QWORD *result; // rax
  _QWORD *v15; // r10
  _QWORD *v16; // rcx
  _QWORD *v17; // rbx
  __int64 *v18; // r8
  _QWORD *v19; // rax
  _QWORD *v20; // r8
  _QWORD *v21; // rcx
  _QWORD *v22; // r8
  __int64 v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax

  v6 = a1[1];
  if ( v6 >= 0x3FFFFFFFFFFFFFELL )
  {
    std::wstring::`scalar deleting destructor'(a6 + 32);
    operator delete(a6, (const struct std::nothrow_t *)0x40);
    std::_Xlength_error("map/set<T> too long");
  }
  a1[1] = v6 + 1;
  *((_QWORD *)a6 + 1) = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = a6;
    *(_QWORD *)*a1 = a6;
    v9 = *a1;
LABEL_4:
    *(_QWORD *)(v9 + 16) = a6;
    goto LABEL_5;
  }
  if ( a3 )
  {
    *a4 = a6;
    if ( a4 == *(_QWORD **)*a1 )
      *(_QWORD *)*a1 = a6;
    goto LABEL_5;
  }
  a4[2] = a6;
  v9 = *a1;
  if ( a4 == *(_QWORD **)(*a1 + 16LL) )
    goto LABEL_4;
LABEL_5:
  v10 = *((_QWORD *)a6 + 1);
  v11 = a6;
  while ( !*(_BYTE *)(v10 + 24) )
  {
    v15 = v11 + 1;
    v16 = (_QWORD *)v11[1];
    v17 = v16 + 1;
    v18 = (__int64 *)v16[1];
    v19 = (_QWORD *)*v18;
    if ( v16 == (_QWORD *)*v18 )
    {
      v19 = (_QWORD *)v18[2];
      if ( *((_BYTE *)v19 + 24) )
      {
        v20 = (_QWORD *)v16[2];
        if ( v11 == v20 )
        {
          v11 = (_QWORD *)v11[1];
          v16[2] = *v20;
          if ( !*(_BYTE *)(*v20 + 25LL) )
            *(_QWORD *)(*v20 + 8LL) = v16;
          v20[1] = *v17;
          if ( v16 == *(_QWORD **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v20;
          }
          else
          {
            v26 = (_QWORD *)*v17;
            if ( v16 == *(_QWORD **)*v17 )
              *v26 = v20;
            else
              v26[2] = v20;
          }
          *v20 = v16;
          v15 = v16 + 1;
          *v17 = v20;
        }
        else
        {
          v20 = (_QWORD *)v11[1];
        }
        *((_BYTE *)v20 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*v15 + 8LL) + 24LL) = 0;
        v21 = *(_QWORD **)(*v15 + 8LL);
        v22 = (_QWORD *)*v21;
        *v21 = *(_QWORD *)(*v21 + 16LL);
        v23 = v22[2];
        if ( !*(_BYTE *)(v23 + 25) )
          *(_QWORD *)(v23 + 8) = v21;
        v22[1] = v21[1];
        if ( v21 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v22;
        }
        else
        {
          v27 = (_QWORD *)v21[1];
          if ( v21 == (_QWORD *)v27[2] )
            v27[2] = v22;
          else
            *v27 = v22;
        }
        v22[2] = v21;
LABEL_21:
        v21[1] = v22;
        goto LABEL_22;
      }
    }
    else if ( *((_BYTE *)v19 + 24) )
    {
      v24 = (_QWORD *)*v16;
      if ( v11 == (_QWORD *)*v16 )
      {
        v11 = (_QWORD *)v11[1];
        v16 = (_QWORD *)*v16;
        *v11 = v24[2];
        v25 = v24[2];
        if ( !*(_BYTE *)(v25 + 25) )
          *(_QWORD *)(v25 + 8) = v11;
        v16[1] = *v17;
        if ( v11 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v16;
        }
        else
        {
          v28 = (_QWORD *)*v17;
          if ( v11 == *(_QWORD **)(*v17 + 16LL) )
            v28[2] = v16;
          else
            *v28 = v16;
        }
        v16[2] = v11;
        v15 = v17;
        *v17 = v16;
      }
      *((_BYTE *)v16 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(*v15 + 8LL) + 24LL) = 0;
      v21 = *(_QWORD **)(*v15 + 8LL);
      v22 = (_QWORD *)v21[2];
      v21[2] = *v22;
      if ( !*(_BYTE *)(*v22 + 25LL) )
        *(_QWORD *)(*v22 + 8LL) = v21;
      v22[1] = v21[1];
      if ( v21 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v22;
      }
      else
      {
        v29 = (_QWORD *)v21[1];
        if ( v21 == (_QWORD *)*v29 )
          *v29 = v22;
        else
          v29[2] = v22;
      }
      *v22 = v21;
      goto LABEL_21;
    }
    *((_BYTE *)v16 + 24) = 1;
    *((_BYTE *)v19 + 24) = 1;
    *(_BYTE *)(*(_QWORD *)(*v15 + 8LL) + 24LL) = 0;
    v11 = *(_QWORD **)(*v15 + 8LL);
LABEL_22:
    v10 = v11[1];
  }
  v12 = *a1;
  *a2 = a6;
  v13 = *(_QWORD *)(v12 + 8);
  result = a2;
  *(_BYTE *)(v13 + 24) = 1;
  return result;
}
