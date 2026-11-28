/*
 * XREFs of ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x1800CD668
 * Callers:
 *     ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x1800CB9C8 (-_Do_rep@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1800C7C0C (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Buy_raw@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800C912C (-_Buy_raw@-$vector@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C64 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800CA860 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800CCA20 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  char v3; // bl
  char v6; // si
  int v7; // r15d
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rbx
  int v11; // eax
  int v12; // r15d
  __int64 v13; // rdi
  int v14; // eax
  void **v15; // r12
  __int64 v16; // rax
  const void *v17; // rdx
  unsigned __int64 v18; // rbx
  _QWORD *v19; // r8
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  char *v25; // rbx
  __int64 v26; // rbx
  __int64 *v27; // rdx
  __int64 v29; // [rsp+20h] [rbp-69h] BYREF
  const void *v30; // [rsp+28h] [rbp-61h] BYREF
  __int64 v31; // [rsp+30h] [rbp-59h]
  __int64 v32; // [rsp+40h] [rbp-49h]
  _QWORD v33[16]; // [rsp+60h] [rbp-29h] BYREF
  char v34; // [rsp+F0h] [rbp+67h]
  __int64 v35; // [rsp+F8h] [rbp+6Fh]
  __int64 v36; // [rsp+F8h] [rbp+6Fh]
  void *Src; // [rsp+108h] [rbp+7Fh]

  v3 = a3;
  v6 = 0;
  v7 = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    &v29,
    a1);
  if ( *(int *)(a2 + 32) <= 0 )
  {
LABEL_8:
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
      v33,
      a1);
    v34 = 0;
    v13 = *a1;
    if ( std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
    {
      if ( v3 )
      {
        std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
          v33,
          a1);
        v34 = 1;
        goto LABEL_11;
      }
LABEL_35:
      v6 = 1;
    }
    else
    {
LABEL_11:
      while ( 1 )
      {
        if ( *(_DWORD *)(a2 + 36) != -1 )
        {
          v14 = v7++;
          if ( v14 >= *(_DWORD *)(a2 + 36) )
            break;
        }
        *a1 = v13;
        v15 = (void **)(a1 + 1);
        if ( a1 + 1 != (__int64 *)&v30 )
        {
          v16 = v31;
          v35 = v31;
          v17 = v30;
          Src = (void *)v30;
          v18 = (v31 - (__int64)v30) >> 2;
          v19 = *v15;
          v20 = (a1[3] - a1[1]) >> 2;
          if ( v18 > v20 )
          {
            if ( v18 > 0x3FFFFFFFFFFFFFFFLL )
              std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
            v21 = v20 >> 1;
            if ( v20 <= 0x3FFFFFFFFFFFFFFFLL - (v20 >> 1) )
            {
              v22 = v21 + v20;
              if ( v21 + v20 < v18 )
                v22 = (v31 - (__int64)v30) >> 2;
              v18 = v22;
            }
            if ( v19 )
            {
              if ( 4 * v20 >= 0x1000 )
              {
                v23 = 4 * v20 + 39;
                v24 = *(v19 - 1);
                if ( (unsigned __int64)v19 - v24 - 8 > 0x1F )
                {
                  _o__invalid_parameter_noinfo_noreturn(v24, v23);
                  __debugbreak();
                  goto LABEL_35;
                }
                v19 = (_QWORD *)*(v19 - 1);
              }
              operator delete(v19);
              *v15 = 0LL;
              a1[2] = 0LL;
              a1[3] = 0LL;
            }
            std::vector<unsigned int>::_Buy_raw(a1 + 1, v18);
            v16 = v35;
            v17 = Src;
          }
          v25 = (char *)*v15;
          v36 = v16 - (_QWORD)v17;
          memmove_0(*v15, v17, v16 - (_QWORD)v17);
          a1[2] = (__int64)&v25[v36];
          a1[4] = v32;
        }
        if ( !std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                a1,
                *(_QWORD *)(a2 + 16)) )
          break;
        v26 = *a1;
        if ( std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
               a1,
               *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL)) )
        {
          if ( !a3 )
            goto LABEL_35;
          std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
            v33,
            a1);
          v34 = 1;
        }
        if ( v13 == v26 )
          break;
        v13 = v26;
      }
      v27 = v33;
      if ( !v34 )
        v27 = &v29;
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        a1,
        v27);
      v6 = v34;
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(v33);
  }
  else
  {
    v8 = *a1;
    while ( 1 )
    {
      v9 = v7;
      v10 = v8;
      if ( !std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
              a1,
              *(_QWORD *)(a2 + 16)) )
        break;
      v8 = *a1;
      v11 = *(_DWORD *)(a2 + 32);
      v12 = v11 - 1;
      if ( v10 != *a1 )
        v12 = v9;
      v7 = v12 + 1;
      if ( v7 >= v11 )
      {
        v3 = a3;
        goto LABEL_8;
      }
    }
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      a1,
      &v29);
  }
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(&v29);
  return v6;
}
