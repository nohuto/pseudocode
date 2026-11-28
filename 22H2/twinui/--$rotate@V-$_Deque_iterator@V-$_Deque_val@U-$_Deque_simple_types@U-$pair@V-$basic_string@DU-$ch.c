/*
 * XREFs of ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x1800661C0
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x180066310 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 * Callees:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1800B9504 (--0_Lockit@std@@QEAA@H@Z.c)
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800B9594 (--1_Lockit@std@@QEAA@XZ.c)
 *     ??$_Unchecked@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@0@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@std@@@std@@@0@@Z @ 0x1800E20C0 (--$_Unchecked@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$char_traits@D@std.c)
 *     ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x180428F04 (--$_Rotate@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pai_ea_180428F04.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::rotate<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
        _QWORD *a1,
        _QWORD **a2,
        _QWORD **a3,
        _QWORD **a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  _QWORD *v12; // rdi
  _QWORD **v13; // rax
  char *v14; // r15
  char *v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v19; // rax
  __int128 v20; // xmm7
  _QWORD *v21; // rax
  __int128 v22; // xmm6
  _QWORD *v23; // rax
  _OWORD *v24; // rax
  _QWORD v25[3]; // [rsp+30h] [rbp-91h] BYREF
  _QWORD *v26; // [rsp+48h] [rbp-79h]
  __int128 v27; // [rsp+58h] [rbp-69h] BYREF
  char *v28; // [rsp+68h] [rbp-59h]
  __int128 v29; // [rsp+70h] [rbp-51h] BYREF
  char *v30; // [rsp+80h] [rbp-41h]
  __int64 v31; // [rsp+88h] [rbp-39h]
  __int128 v32; // [rsp+98h] [rbp-29h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-19h] BYREF
  char v34[48]; // [rsp+B8h] [rbp-9h] BYREF
  char v35; // [rsp+128h] [rbp+67h] BYREF
  char v36; // [rsp+130h] [rbp+6Fh] BYREF
  __int128 *v37; // [rsp+138h] [rbp+77h]

  v31 = -2LL;
  v8 = a3[2];
  if ( a2[2] != v8 )
  {
    v9 = a4[2];
    if ( v8 != v9 )
    {
      *(_OWORD *)&v25[1] = 0LL;
      if ( *a4 )
      {
        v19 = (_QWORD *)**a4;
        if ( v19 )
        {
          v25[1] = *v19;
        }
        else
        {
          std::_Lockit::_Lockit((std::_Lockit *)&v35, 3);
          std::_Lockit::~_Lockit((std::_Lockit *)&v35);
          v9 = a4[2];
        }
      }
      v26 = v9;
      v20 = *(_OWORD *)std::_Unchecked<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>>>(
                         v34,
                         &v25[1]);
      *(_OWORD *)&v25[1] = 0LL;
      if ( *a3 )
      {
        v21 = (_QWORD *)**a3;
        if ( v21 )
        {
          v25[1] = *v21;
        }
        else
        {
          std::_Lockit::_Lockit((std::_Lockit *)&v35, 3);
          std::_Lockit::~_Lockit((std::_Lockit *)&v35);
        }
      }
      v26 = a3[2];
      v22 = *(_OWORD *)std::_Unchecked<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>>>(
                         &v29,
                         &v25[1]);
      *(_OWORD *)&v25[1] = 0LL;
      if ( *a2 )
      {
        v23 = (_QWORD *)**a2;
        if ( v23 )
        {
          v25[1] = *v23;
        }
        else
        {
          std::_Lockit::_Lockit((std::_Lockit *)&v35, 3);
          std::_Lockit::~_Lockit((std::_Lockit *)&v35);
        }
      }
      v26 = a2[2];
      v24 = (_OWORD *)std::_Unchecked<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>>>(
                        &v27,
                        &v25[1]);
      v32 = v20;
      v33 = v22;
      *(_OWORD *)&v25[1] = *v24;
      std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,__int64,std::pair<std::string,std::string>>(
        &v25[1],
        &v33,
        &v32);
    }
  }
  v37 = &v27;
  v27 = 0LL;
  if ( *a4 )
  {
    v10 = (_QWORD *)**a4;
    if ( v10 )
    {
      *(_QWORD *)&v27 = *v10;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v35, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v35);
    }
  }
  v28 = (char *)a4[2];
  v11 = 0LL;
  v12 = 0LL;
  if ( *a3 )
  {
    v13 = (_QWORD **)**a3;
    if ( v13 )
    {
      v11 = *v13;
      v12 = *v13;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v36, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v36);
    }
  }
  v14 = (char *)a3[2];
  v37 = &v29;
  v29 = 0LL;
  if ( (_QWORD)v27 )
  {
    if ( *(_QWORD *)v27 )
    {
      *(_QWORD *)&v29 = **(_QWORD **)v27;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v35, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v35);
    }
  }
  v15 = v28;
  v30 = v28;
  if ( v12 && !*v11 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)&v36, 3);
    std::_Lockit::~_Lockit((std::_Lockit *)&v36);
    v15 = v30;
  }
  v16 = (_QWORD *)((char *)a2[2] + v15 - v14);
  a2[2] = v16;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( *a2 )
  {
    v17 = (_QWORD *)**a2;
    if ( v17 )
    {
      *a1 = *v17;
    }
    else
    {
      std::_Lockit::_Lockit((std::_Lockit *)&v35, 3);
      std::_Lockit::~_Lockit((std::_Lockit *)&v35);
      v16 = a2[2];
    }
  }
  a1[2] = v16;
  return a1;
}
